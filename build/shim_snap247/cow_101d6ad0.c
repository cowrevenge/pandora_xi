/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "menu_do_menu_roomlist_wraps_GetCurPos_101d6ad0.c"

void cow_fn_101d6ad0(Guest* g)
{
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t arg2 = rd32(g->esp + 0x8u);
    const uint32_t in_eax = g->eax;
    const uint32_t in_edx = g->edx;
    uint32_t out_eax_v = g->eax;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    menu_do_menu_roomlist_wraps_GetCurPos(self, arg2, in_eax, in_edx, &out_eax_v, &out_ecx_v, &out_edx_v);
    g->eax = out_eax_v;
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_101d6ad0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_101d6ad0(g);
    g->esp = sp0;
    rt_return(g, g->eax, 8u);
}
/* COW_ADAPTER END */
