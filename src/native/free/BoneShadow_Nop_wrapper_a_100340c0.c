/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100340c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BoneShadow_Nop_wrapper_a_100340c0.h"
#include "KzFQuat_fn_10032a70_10032a70.h"

uint32_t BoneShadow_Nop_wrapper_a(uint32_t eax, uint32_t edx, uint32_t saved_edi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
/* Emulate the original stack context for the callee:
       push esi / push edi leave esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-8)) before the call. */
    xi_st32(pnx_sp0 + (-4), (uint32_t)(saved_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(saved_edi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);

    uint32_t esi = 0x10462430u;
    uint32_t edi = 0x100u;

    do
    {
        esi -= 0x34u;
        *out_ecx = esi;
        *out_eax = (KzFQuat_fn_10032a70(), 0u);
        --edi;
    } while (edi != 0u);

    /* Restore the registers the original saved with push/pop. */
    *out_esi = saved_esi;
    *out_edi = saved_edi;
    pnx_esp = pnx_sp0_src - 0x0u;

    /* eax and edx are whatever the last callee left in them. */
    return (*out_eax);
    return 0u;
}
