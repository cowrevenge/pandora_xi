/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d46db.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXLoadVolumeFromFileInMemory_102d46db.h"
#include "CD3DXImage_Load_102dd405.h"
#include "CD3DXImage_ctor_102daff3.h"
#include "CD3DXImage_dtor_102db00c.h"
#include "D3DXLoadVolumeFromMemory_102d2a73.h"

uint32_t D3DXLoadVolumeFromFileInMemory(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t *out_ebp, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[236];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 196;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_74;
    uint32_t loc_78;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    xi_st32(pnx_sp0 + (-116), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-168), xi_ld32(pnx_sp0 + (-120)));
    t1 = (CD3DXImage_ctor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112)))), 0u);
    t2 = (*out_edx);
    if (arg1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_102d474e;
    }
    eax = t1;
    edx = t2;
    if (arg4 == 0u) goto L_102d474e;
    if (arg5 == 0u) goto L_102d474e;
    xi_st32(pnx_sp0 + (-124), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(arg9));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    t3 = CD3DXImage_Load(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))), arg4, arg5, arg9, 1u, in_df, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112)), edi, edx, esi, in_fswx, in_zf, in_ebx, edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    if ((int32_t)t3 >= 0)
    {
        edx = t4;
        goto L_102d4718;
    }
    eax = t3;
    edx = t4;
L_102d4714: ;
    esi = eax;
L_102d4753: ;
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    (CD3DXImage_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))), (uint32_t)(uintptr_t)(pnx_sp0 + (-112)), edx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-116));
    *out_edi = xi_ld32(pnx_sp0 + (-120));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return esi;
L_102d4718: ;
    xi_st32(pnx_sp0 + (-124), (uint32_t)(6u));
    if (arg6 == 0u) goto L_102d4763;
    esi = arg6;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if (xi_ld32(pnx_sp0 + (-20)) > xi_ld32(pnx_sp0 + (-100)))
    {
        eax = xi_ld32(pnx_sp0 + (-20));
        goto L_102d474e;
    }
    eax = xi_ld32(pnx_sp0 + (-20));
    if (xi_ld32(pnx_sp0 + (-28)) > eax) goto L_102d474e;
    if (xi_ld32(pnx_sp0 + (-16)) > xi_ld32(pnx_sp0 + (-96)))
    {
        eax = xi_ld32(pnx_sp0 + (-16));
        goto L_102d474e;
    }
    eax = xi_ld32(pnx_sp0 + (-16));
    if (xi_ld32(pnx_sp0 + (-24)) > eax) goto L_102d474e;
    if (xi_ld32(pnx_sp0 + (-8)) > xi_ld32(pnx_sp0 + (-92)))
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        goto L_102d474e;
    }
    eax = xi_ld32(pnx_sp0 + (-8));
    if (xi_ld32(pnx_sp0 + (-12)) <= eax) goto L_102d4768;
L_102d474e: ;
    esi = 0x8876086cu;
    loc_4 = in_ebp;
    loc_74 = in_esi;
    loc_78 = in_edi;
    goto L_102d4753;
L_102d4763: ;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
L_102d4768: ;
    xi_st32(pnx_sp0 + (-124), (uint32_t)(arg8));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(arg7));
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    t5 = xi_ld32(pnx_sp0 + (-104));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t5));
    t6 = xi_ld32(pnx_sp0 + (-60));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t6));
    t7 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t7));
    t8 = xi_ld32(pnx_sp0 + (-112));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t8));
    t9 = xi_ld32(pnx_sp0 + (-108));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(arg1));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    t10 = D3DXLoadVolumeFromMemory(arg1, arg2, arg3, t9, t8, t7, t6, t5, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), arg7, arg8, 0u, 0u, edi, edx, esi, arg7, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_edx);
    if ((int32_t)t10 < 0)
    {
        eax = t10;
        edx = t11;
        goto L_102d4714;
    }
    eax = t10;
    edx = t11;
    esi = 0u;
    goto L_102d4753;
    return eax;
}
