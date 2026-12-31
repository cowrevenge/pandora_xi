/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d447d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXLoadSurfaceFromFileInMemory_102d447d.h"
#include "CD3DXImage_Load_102dd405.h"
#include "CD3DXImage_ctor_102daff3.h"
#include "CD3DXImage_dtor_102db00c.h"
#include "D3DXLoadSurfaceFromMemory_102d2888.h"

uint32_t D3DXLoadSurfaceFromFileInMemory(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x9cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_4;
    uint32_t loc_6c;
    uint32_t loc_70;
    uint32_t loc_74;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(in_edi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0xa0u);
    t1 = (CD3DXImage_ctor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-104)))), 0u);
    t2 = (*out_edx);
    if (arg1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_102d44ec;
    }
    eax = t1;
    edx = t2;
    if (arg4 == 0u) goto L_102d44ec;
    if (arg5 == 0u) goto L_102d44ec;
    xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(arg9));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg4));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x74u;
    t3 = CD3DXImage_Load(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-104))), 1u, arg4, arg5, arg9, in_df, in_ebp, in_ebx, edi, edx, esi, in_fswx, in_zf, in_ebx, edi, esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((int32_t)t3 >= 0)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        goto L_102d44ba;
    }
    eax = t3;
    edx = t5;
L_102d44b6: ;
    esi = eax;
L_102d44f1: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x74u;
    (CD3DXImage_dtor(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-104))), edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t12 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-108));
    *out_esi = xi_ld32(pnx_sp0 + (-112));
    *out_edi = xi_ld32(pnx_sp0 + (-116));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = t12;
    return esi;
L_102d44ba: ;
    if (arg6 == 0u) goto L_102d4502;
    esi = arg6;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    if ((int32_t)xi_ld32(pnx_sp0 + (-20)) < 0) goto L_102d44ec;
    if ((int32_t)xi_ld32(pnx_sp0 + (-12)) > (int32_t)xi_ld32(pnx_sp0 + (-92)))
    {
        eax = xi_ld32(pnx_sp0 + (-12));
        goto L_102d44ec;
    }
    eax = xi_ld32(pnx_sp0 + (-12));
    if ((int32_t)xi_ld32(pnx_sp0 + (-20)) > (int32_t)eax) goto L_102d44ec;
    if ((int32_t)xi_ld32(pnx_sp0 + (-16)) < 0) goto L_102d44ec;
    if ((int32_t)xi_ld32(pnx_sp0 + (-8)) > (int32_t)xi_ld32(pnx_sp0 + (-88)))
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        goto L_102d44ec;
    }
    eax = xi_ld32(pnx_sp0 + (-8));
    if ((int32_t)xi_ld32(pnx_sp0 + (-16)) <= (int32_t)eax) goto L_102d4509;
L_102d44ec: ;
    esi = 0x8876086cu;
    loc_4 = in_ebp;
    loc_6c = in_ebx;
    loc_70 = in_esi;
    loc_74 = in_edi;
    goto L_102d44f1;
L_102d4502: ;
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
L_102d4509: ;
    xi_st32(pnx_sp0 + (-120), (uint32_t)(arg8));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(arg7));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    t6 = xi_ld32(pnx_sp0 + (-96));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t6));
    t7 = xi_ld32(pnx_sp0 + (-56));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t7));
    t8 = xi_ld32(pnx_sp0 + (-104));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t8));
    t9 = xi_ld32(pnx_sp0 + (-100));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(arg1));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x74u;
    t10 = D3DXLoadSurfaceFromMemory(0u, t9, t8, t7, t6, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), arg8, arg1, arg2, arg3, arg8, eax, in_ebp, in_ebx, ecx, edi, edx, esi, in_ebx, edi, edx, esi, arg7, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_edx);
    if ((int32_t)t10 < 0)
    {
        eax = t10;
        edx = t11;
        goto L_102d44b6;
    }
    eax = t10;
    edx = t11;
    esi = 0u;
    goto L_102d44f1;
    return eax;
}
