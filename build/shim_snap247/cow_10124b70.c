/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "CTkMouse_RequestJumpWindow_10124b70.c"

uint32_t cow_fn_10124b70(Guest* g)
{
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    uint32_t out_edx_v = g->edx;
    uint32_t r = (CTkMouse_RequestJumpWindow(self, in_edx, in_esi, &out_edx_v), 0u);
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10124b70(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t r = cow_fn_10124b70(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
