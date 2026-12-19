/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000b3f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDx_do_CopyName16_1000b3f0.h"
#include "CDx_do_CopyName16_step_GetRenderTargetTop_1000b460.h"
#include "CYyTexMng_FindByName_1003ac80.h"
#include "TexBase_CopyName16_100397a0.h"

void CDx_do_CopyName16(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-20)));
    (TexBase_CopyName16(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), arg1, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_edx = t1;
    t2 = CYyTexMng_FindByName(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b970u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 0u, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        eax = t2;
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (64)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (64));
            eax = ecx;
        }
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg7));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg6));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg5));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(arg4));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
        *out_edx = arg3;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t4 = (uint32_t)(uintptr_t)((CDx_do_CopyName16_step_GetRenderTargetTop(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, arg2, arg3, arg4, arg5, arg6, arg7, in_fswx, in_esi, arg3, arg4, arg5, arg6, arg7, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    return;
}
