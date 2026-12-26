/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014b8c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mojishadow_wrapper_a_1014b8c0.h"
#include "CTkMenuMng_fn_10161720_10161720.h"
#include "mojishadow_10129f00.h"

uint32_t mojishadow_wrapper_a(uint32_t pnx_entry, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x1014b8c7u: eax = (*out_eax); in_edx = (*out_edx); goto E_1014b8c7;
    case 0x1014b8cfu: in_edx = (*out_edx); goto E_1014b8cf;
    case 0x1014b8dfu: eax = (*out_eax); edx = (*out_edx); goto E_1014b8df;
    case 0x1014b8f9u: eax = (*out_eax); edx = (*out_edx); goto E_1014b8f9;
    default: break;
    }
E_1014b8c0:
    if (arg1 != 1u)
    {
        edx = in_edx;
    }
    else
    {
E_1014b8c7:
        if (arg5 == 0u)
        {
            edx = in_edx;
        }
        else
        {
E_1014b8cf:
            *out_eax = arg5;
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t1 = (CTkMenuMng_fn_10161720(XI_CAST(struct CTkMenuMng *, (XI_GLOBAL(uint32_t, 0x10578448u))), arg5, 0u, 0u, edx, 0u, (pnx_esp - 0x8u), arg5), 0u);
            t2 = (*out_edx);
            if (t1 == 0u)
            {
                edx = t2;
            }
            else
            {
                eax = t1;
                edx = t2;
E_1014b8df:
                *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                (mojishadow(arg2, arg3, eax, 0u, 0x80808080u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t3 = (*out_edx);
                edx = t3;
            }
        }
    }
E_1014b8f9:
    *out_edx = edx;
    return 1u;
    return eax;
}
