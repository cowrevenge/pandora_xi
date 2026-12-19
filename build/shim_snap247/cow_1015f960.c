/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu_1015f960.c"

uint32_t cow_fn_1015f960(Guest* g, uint32_t sp0, uint32_t self, uint32_t arg)
{
    /* params arrive from the adapter: self, arg */
    const uint32_t esi = g->esi;
    const uint32_t saved_esi = g->esi;
    uint32_t out_esi_v = g->esi;
    uint32_t r = CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu(XI_CAST(struct CTkMenuMng *, self), arg, esi, saved_esi, &out_esi_v);
    g->esi = out_esi_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1015f960(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t arg = rd32(sp0 + 4u);
    const uint32_t result = cow_fn_1015f960(g, sp0, g->ecx, arg);
    g->esp = sp0;
    rt_return(g, result, 4u);
}
/* COW_ADAPTER END */
