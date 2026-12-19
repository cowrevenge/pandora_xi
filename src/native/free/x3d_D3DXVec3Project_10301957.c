/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10301957.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXVec3Project_10301957.h"
#include "pnx_simd.h"
#include "x3d_D3DXMatrixMultiply_inline_1030178b.h"
#include "x3d_D3DXVec3TransformCoord_inline_10301700.h"

uint32_t x3d_D3DXVec3Project(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[164];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 124;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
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
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi));
    if ((((arg6 != 0u) << 1u | arg5 != 0u) << 1u | arg4 != 0u) > 7u)
    {
        eax = ((arg6 != 0u) << 1u | arg5 != 0u) << 1u | arg4 != 0u;
        ecx = arg6;
        edx = arg4 != 0u;
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
        goto L_10301a47;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10301abfu + (((arg6 != 0u) << 1u | arg5 != 0u) << 1u | arg4 != 0u) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10301999u: goto L_10301999;
    case 0x103019ebu: goto L_103019eb;
    case 0x103019efu: goto L_103019ef;
    case 0x103019f3u: goto L_103019f3;
    case 0x10301a04u: goto L_10301a04;
    case 0x10301a08u: goto L_10301a08;
    case 0x10301a19u: goto L_10301a19;
    case 0x10301a2au: goto L_10301a2a;
    default: XI_TRAP(0x10301992u, "switch");
    }
    return 0;
L_10301999: ;
    xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)1.0));
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)1.0));
    xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)1.0));
    xi_stf32(pnx_sp0 + (-68), (float)((float)(double)(float)1.0));
    eax = ((arg6 != 0u) << 1u | arg5 != 0u) << 1u | arg4 != 0u;
    ecx = arg6;
    edx = arg4 != 0u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
L_10301a47: ;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg1));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-96), xi_ld32(pnx_sp0 + (-80)));
    x3d_D3DXVec3TransformCoord_inline(arg1, arg2, esi, eax, ecx, edx);
    t16 = (*out_edx);
    if (arg3 == 0u)
    {
        edx = t16;
    }
    else
    {
        edx = t16;
        { /* femms  */  }
        { /* movq mm0, qword ptr [eax] */ uint32_t A = arg1; pnx_mm[0] = pnx_ld64(A); }
        { /* movd mm1, dword ptr [eax + 8] */ uint32_t A = arg1 + 8u; pnx_mm[1] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
        { /* movq mm2, qword ptr [ecx] */ uint32_t A = arg3; pnx_mm[2] = pnx_ld64(A); }
        { /* pxor mm0, qword ptr [0x10348500] */ uint32_t A = 0x10348500u; pnx_mm[0] = mmx_pxor(pnx_mm[0], pnx_ld64(A)); }
        { /* movq mm3, qword ptr [ecx + 8] */ uint32_t A = arg3 + 8u; pnx_mm[3] = pnx_ld64(A); }
        { /* movq mm4, qword ptr [ecx + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_mm[4] = pnx_ld64(A); }
        { /* pi2fd mm2, mm2 */ pnx_mm[2] = n3d_pi2fd(pnx_mm[2], pnx_mm[2]); }
        { /* pi2fd mm3, mm3 */ pnx_mm[3] = n3d_pi2fd(pnx_mm[3], pnx_mm[3]); }
        { /* pfadd mm0, qword ptr [0x10348508] */ uint32_t A = 0x10348508u; pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_ld64(A)); }
        { /* pfmul mm3, qword ptr [0x10348510] */ uint32_t A = 0x10348510u; pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
        { /* movq mm5, mm4 */ pnx_mm[5] = pnx_mm[4]; }
        { /* punpckhdq mm5, mm5 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[5]); }
        { /* pfsub mm5, mm4 */ pnx_mm[5] = n3d_pfsub(pnx_mm[5], pnx_mm[4]); }
        { /* pfmul mm0, mm3 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[3]); }
        { /* pfmul mm1, mm5 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[5]); }
        { /* pfadd mm1, mm4 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[4]); }
        { /* pfadd mm0, mm2 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[2]); }
        { /* movq qword ptr [eax], mm0 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
        { /* movd dword ptr [eax + 8], mm1 */ uint32_t A = arg1 + 8u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[1]))); }
        { /* femms  */  }
    }
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return arg1;
L_103019eb: ;
    eax = ((arg6 != 0u) << 1u | arg5 != 0u) << 1u | arg4 != 0u;
    ecx = arg6;
    edx = arg4 != 0u;
    esi = arg4;
    goto L_10301a47;
L_103019ef: ;
    eax = ((arg6 != 0u) << 1u | arg5 != 0u) << 1u | arg4 != 0u;
    ecx = arg6;
    edx = arg4 != 0u;
    esi = arg5;
    goto L_10301a47;
L_103019f3: ;
    { /* femms  */  }
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
    *out_ecx = arg6;
    *out_edx = arg4 != 0u;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
    t13 = x3d_D3DXMatrixMultiply_inline((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68)), arg5, arg4, eax, ecx, edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    { /* femms  */  }
    eax = t13;
    ecx = t14;
    edx = t15;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
    goto L_10301a47;
L_10301a04: ;
    eax = ((arg6 != 0u) << 1u | arg5 != 0u) << 1u | arg4 != 0u;
    ecx = arg6;
    edx = arg4 != 0u;
    esi = arg6;
    goto L_10301a47;
L_10301a08: ;
    { /* femms  */  }
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
    *out_ecx = arg6;
    *out_edx = arg4 != 0u;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
    t10 = x3d_D3DXMatrixMultiply_inline((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68)), arg6, arg4, eax, ecx, edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    { /* femms  */  }
    eax = t10;
    ecx = t11;
    edx = t12;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
    goto L_10301a47;
L_10301a19: ;
    { /* femms  */  }
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
    *out_ecx = arg6;
    *out_edx = arg4 != 0u;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
    t7 = x3d_D3DXMatrixMultiply_inline((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68)), arg6, arg5, eax, ecx, edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    { /* femms  */  }
    eax = t7;
    ecx = t8;
    edx = t9;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
    goto L_10301a47;
L_10301a2a: ;
    { /* femms  */  }
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    *out_ecx = arg6;
    *out_edx = arg4 != 0u;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
    x3d_D3DXMatrixMultiply_inline((uint32_t)(uintptr_t)(pnx_sp0 + (-68)), arg6, arg5, eax, ecx, edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
    *out_ecx = t2;
    *out_edx = t3;
    t4 = x3d_D3DXMatrixMultiply_inline((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68)), arg4, eax, ecx, edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    { /* femms  */  }
    eax = t4;
    ecx = t5;
    edx = t6;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
    goto L_10301a47;
    return eax;
}
