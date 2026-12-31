/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cde70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_SetGuardMotion_100cde70.h"
#include "CXiSkeletonActor_SetMotionFromSources_100cd920.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_fn_10084350_10084350.h"
#include "XiActor_fn_10084370_10084370.h"

uint32_t XiSkeletonActor_SetGuardMotion(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (xi_ld32(self + (128)) == 0u)
    {
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax));
        t2 = (*out_edx);
        *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)(XiActor_fn_10084350((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, eax, (pnx_sp0_src - 0xcu), t1));
        t4 = (*out_edx);
        if ((uint8_t)t3 == 0u)
        {
            edx = t4;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax));
            t6 = (*out_edx);
    t7 = (uint32_t)(uintptr_t)(XiActor_fn_10084370((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t5, eax, (uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), t5));
            if ((uint8_t)t7 == 0u)
            {
                eax = t7;
                if (xi_ld8(self + (248)) == 0u)
                {
                    ecx = 0x3f696467u;
                    edx = 0u;
                }
                else
                {
                    ecx = 0x3f6d6467u;
                    edx = arg6;
                }
                pnx_esp = pnx_sp0_src - 0x4u;
                CXiSkeletonActor_SetMotionFromSources(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), arg3, arg4, arg5, edx, 0u, 0u, 0u, ecx, arg1, arg2, 0u, in_ebp, in_ebx, in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x30u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            }
        }
    }
    return (uint32_t)(eax);
}
