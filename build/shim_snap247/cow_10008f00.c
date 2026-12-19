/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "Frame_Render_step_sys_get_frame_delta_clamped_inner_step_10008f00.c"

uint32_t cow_fn_10008f00(Guest* g)
{
#ifdef COW_BLOCK_ENTRY
    const uint32_t pnx_entry = cow_entry_at;
#else
    const uint32_t pnx_entry = 0u;
#endif
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    uint32_t out_eax_v = g->eax;
    uint32_t r = Frame_Render_step_sys_get_frame_delta_clamped_inner_step(pnx_entry, arg1, &out_eax_v);
    g->eax = out_eax_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10008f00(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10008f00(g);
    g->esp = sp0;
    rt_return(g, r, 4u);
}
/* COW_ADAPTER END */
