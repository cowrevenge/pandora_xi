/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "CTkMouse_CTkMouse_OnLButtonDown_10124930.c"

void cow_fn_10124930(Guest* g)
{
    struct CTkMouse *self = XI_CAST(struct CTkMouse *, g->ecx);
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    CTkMouse_CTkMouse_OnLButtonDown(self, &out_ecx_v, &out_edx_v);
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10124930(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_10124930(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
