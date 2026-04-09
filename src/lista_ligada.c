#include "lista_ligada.h"

bool lista_insertar_vacia(DLista *l, void *info, size_t size){

}
bool lista_insertar_inicio(DLista *l, void *info, size_t size){
    if(!l) return false;
    Nodo* nuevo = nodo_crear(info, size);
    nuevo->sig = l->head;
    l->head->ant = nuevo;
    l->head = nuevo;
    return true
}
bool lista_insertar_fin(DLista *l, void *info, size_t size){
    if(!l) return false;
    Nodo* nuevo = nodo_crear(info, size);
    nuevo->ant = l->tail;
    l->tail->sig = nuevo;
    l->tail = nuevo;
    return true;
}
bool lista_insertar_x_pos(DLista *l, int pos, void *info, size_t size){
    if(!l) return false;
    if(Dlista_es_vacia(l)) return DLista_insertar_vacia(l, info, size);
    if(pos == 0)return DLista_insertar_inicio(l, info, size);
    if(pos == DLista_num_nodos(l)) return DLista_insertar_fin(l, info, size);
    if(pos>=1 && pos<=(DLista_num_nodos(l)-1)){
        Nodo* nuevo = nodo_crear(size);
    }


}