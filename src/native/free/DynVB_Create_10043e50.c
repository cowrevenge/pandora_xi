/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10043e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DynVB_Create_10043e50.h"
#include "Gfx_CalcFVFStride_1006a560.h"
#include "VBPool_FindMatch_1006b1d0.h"
#include "YmTask_fn_10043f00_10043f00.h"

uint32_t DynVB_Create(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    YmTask_fn_10043f00(XI_CAST(struct YmTask *, (uint32_t)(uintptr_t)(self)), reg_eax, (*out_edx), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_edx, &pnx_callee_esi);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint8_t)(1u));
    ecx = t1;
    edx = t2;
    ebx = (uint32_t)(uintptr_t)(self) + 4u;
    loc_8 = 0u;
L_10043e75: ;
    xi_st32(XI_PTR(unsigned char *, ebx + 4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebx + 0x14u), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, ebx + 0x18u), (uint32_t)(arg1));
    *out_edx = edx;
    { pnx_callee_eax = reg_eax; t3 = (Gfx_CalcFVFStride(arg2, &pnx_callee_eax), pnx_callee_eax); }
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, ebx + 0x1cu), (uint32_t)(t3));
    *out_ebx = ebx;
    *out_esi = arg1;
    *out_edx = t4;
    { pnx_callee_eax = reg_eax; t5 = (VBPool_FindMatch(ebx, XI_CAST(uint32_t *, ebx), &pnx_callee_eax, (*out_ebx), (XI_GLOBAL(uint32_t, 0x1047bff8u))), pnx_callee_eax); }
    t6 = (*out_edx);
    if (t5 == 0u)
    {
        t7 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x1cu)) * arg1;
        t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu));
        *out_edx = t7;
        pnx_gcall_at((pnx_sp0_src - 0x18u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu)))) + 0x5cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu)))), 0u, 6u, t8, t7, 0x208u, arg2, 0u, ebx);
        t9 = (*out_edx);
        edx = t9;
    }
    else
    {
        eax = t5;
        edx = t6;
        esi = eax;
        edi = ebx;
        ecx = 8u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    }
    if ((int32_t)(loc_8 + 1u) < (int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)))
    {
        ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
        ebx = ebx + 0x20u;
        loc_8 = loc_8 + 1u;
        goto L_10043e75;
    }
    eax = loc_8 + 1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return eax;
}
