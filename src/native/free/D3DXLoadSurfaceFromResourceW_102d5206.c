/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d5206.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXLoadSurfaceFromResourceW_102d5206.h"
#include "CD3DXResource_Open_102e7337.h"
#include "CD3DXResource_ctor_102e72fd.h"
#include "CD3DXResource_dtor_102e730a.h"
#include "D3DXLoadSurfaceFromFileInMemory_102d447d.h"

uint32_t D3DXLoadSurfaceFromResourceW(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-20)));
    (CD3DXResource_ctor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))), 0u);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg4));
    t2 = CD3DXResource_Open(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), arg4, arg5, 1u, 1u, eax, in_ebp, in_ebx, in_edi, t1, in_esi, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((int32_t)t2 < 0)
    {
        eax = t2;
        edx = t4;
    }
    else
    {
        ecx = t3;
        edx = t4;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg9));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg8));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg7));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(arg6));
        t5 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t5));
        t6 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t6));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t7 = D3DXLoadSurfaceFromFileInMemory(arg1, arg2, arg3, t6, t5, arg6, arg7, arg8, arg9, 0u, 0u, 0u, ecx, 0u, edx, 0u, edx, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    (CD3DXResource_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))), 0u);
    t9 = (*out_edx);
    *out_edx = t9;
    return eax;
    return eax;
}
