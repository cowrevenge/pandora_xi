/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10301adf.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXVec3Unproject_10301adf.h"
#include "pnx_simd.h"
#include "x3d_D3DXMatrixInverse_inline_1030104a.h"
#include "x3d_D3DXMatrixMultiply_inline_1030178b.h"
#include "x3d_D3DXVec3TransformCoord_inline_10301700.h"

uint32_t x3d_D3DXVec3Unproject(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[164];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 124;
uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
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
        ecx = arg6;
        edx = arg4 != 0u;
        goto L_10301c36;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10301ce5u + (((arg6 != 0u) << 1u | arg5 != 0u) << 1u | arg4 != 0u) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10301b20u: goto L_10301b20;
    case 0x10301b75u: goto L_10301b75;
    case 0x10301b89u: goto L_10301b89;
    case 0x10301b9du: goto L_10301b9d;
    case 0x10301bbcu: goto L_10301bbc;
    case 0x10301bcdu: goto L_10301bcd;
    case 0x10301becu: goto L_10301bec;
    case 0x10301c0bu: goto L_10301c0b;
    default: XI_TRAP(0x10301b19u, "switch");
    }
    return 0;
L_10301b20: ;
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
    ecx = arg6;
    edx = arg4 != 0u;
L_10301c36: ;
    if (arg3 == 0u)
    {
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(arg2));
        loc_4c = arg2;
    }
    else
    {
        { /* femms  */  }
        { /* movq mm1, qword ptr [eax] */ uint32_t A = arg3; pnx_mm[1] = pnx_ld64(A); }
        { /* movq mm2, qword ptr [eax + 8] */ uint32_t A = arg3 + 8u; pnx_mm[2] = pnx_ld64(A); }
        { /* movq mm0, qword ptr [ecx] */ uint32_t A = arg2; pnx_mm[0] = pnx_ld64(A); }
        { /* pi2fd mm1, mm1 */ pnx_mm[1] = n3d_pi2fd(pnx_mm[1], pnx_mm[1]); }
        { /* movq mm4, qword ptr [eax + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_mm[4] = pnx_ld64(A); }
        { /* pi2fd mm2, mm2 */ pnx_mm[2] = n3d_pi2fd(pnx_mm[2], pnx_mm[2]); }
        { /* movq mm3, mm2 */ pnx_mm[3] = pnx_mm[2]; }
        { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
        { /* pfrcp mm5, mm2 */ pnx_mm[5] = n3d_pfrcp(pnx_mm[5], pnx_mm[2]); }
        { /* pfrcp mm3, mm3 */ pnx_mm[3] = n3d_pfrcp(pnx_mm[3], pnx_mm[3]); }
        { /* pfsub mm0, mm1 */ pnx_mm[0] = n3d_pfsub(pnx_mm[0], pnx_mm[1]); }
        { /* punpckldq mm5, mm3 */ pnx_mm[5] = mmx_punpckldq(pnx_mm[5], pnx_mm[3]); }
        { /* pfrcpit1 mm2, mm5 */ pnx_mm[2] = n3d_pfrcpit1(pnx_mm[2], pnx_mm[5]); }
        { /* movd mm3, dword ptr [ecx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
        { /* pfrcpit2 mm2, mm5 */ pnx_mm[2] = n3d_pfrcpit2(pnx_mm[2], pnx_mm[5]); }
        { /* pfmul mm2, qword ptr [0x10348518] */ uint32_t A = 0x10348518u; pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
        { /* movq mm5, mm4 */ pnx_mm[5] = pnx_mm[4]; }
        { /* pfmul mm0, mm2 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[2]); }
        { /* punpckhdq mm5, mm5 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[5]); }
        { /* pfsub mm0, qword ptr [0x10348508] */ uint32_t A = 0x10348508u; pnx_mm[0] = n3d_pfsub(pnx_mm[0], pnx_ld64(A)); }
        { /* pfsub mm5, mm4 */ pnx_mm[5] = n3d_pfsub(pnx_mm[5], pnx_mm[4]); }
        { /* pfrcp mm6, mm5 */ pnx_mm[6] = n3d_pfrcp(pnx_mm[6], pnx_mm[5]); }
        { /* pxor mm0, qword ptr [0x10348500] */ uint32_t A = 0x10348500u; pnx_mm[0] = mmx_pxor(pnx_mm[0], pnx_ld64(A)); }
        { /* pfrcpit1 mm5, mm6 */ pnx_mm[5] = n3d_pfrcpit1(pnx_mm[5], pnx_mm[6]); }
        { /* pfrcpit2 mm5, mm6 */ pnx_mm[5] = n3d_pfrcpit2(pnx_mm[5], pnx_mm[6]); }
        { /* pfsub mm3, mm4 */ pnx_mm[3] = n3d_pfsub(pnx_mm[3], pnx_mm[4]); }
        { /* pfmul mm3, mm5 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[5]); }
        { /* movq qword ptr [edx], mm0 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
        { /* movd dword ptr [edx + 8], mm3 */ uint32_t A = arg1 + 8u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[3]))); }
        { /* femms  */  }
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(arg1));
        ecx = arg2;
        edx = arg1;
        loc_4c = arg1;
    }
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg1));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-96), xi_ld32(pnx_sp0 + (-68)));
    x3d_D3DXVec3TransformCoord_inline(arg1, loc_4c, (uint32_t)(uintptr_t)(pnx_sp0 + (-68)), 0u, ecx, edx);
    t26 = (*out_edx);
    *out_edx = t26;
    return arg1;
L_10301b75: ;
    { /* femms  */  }
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    *out_ecx = arg6;
    *out_edx = arg4 != 0u;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-80)));
    x3d_D3DXMatrixInverse_inline((uint32_t)(uintptr_t)(pnx_sp0 + (-68)), 0u, arg4, 0u, edx, 0u);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    { /* femms  */  }
    ecx = t24;
    edx = t25;
    goto L_10301c36;
L_10301b89: ;
    { /* femms  */  }
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    *out_ecx = arg6;
    *out_edx = arg4 != 0u;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
    x3d_D3DXMatrixInverse_inline((uint32_t)(uintptr_t)(pnx_sp0 + (-68)), 0u, arg5, 0u, edx, 0u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    { /* femms  */  }
    ecx = t22;
    edx = t23;
    goto L_10301c36;
L_10301b9d: ;
    { /* femms  */  }
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    *out_ecx = arg6;
    *out_edx = arg4 != 0u;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
    x3d_D3DXMatrixMultiply_inline((uint32_t)(uintptr_t)(pnx_sp0 + (-68)), arg5, arg4, 0u, ecx, edx);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    *out_ecx = t18;
    *out_edx = t19;
    x3d_D3DXMatrixInverse_inline((uint32_t)(uintptr_t)(pnx_sp0 + (-68)), 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-68)), 0u, edx, 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    { /* femms  */  }
    ecx = t20;
    edx = t21;
    goto L_10301c36;
L_10301bbc: ;
    { /* femms  */  }
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    *out_ecx = arg6;
    *out_edx = arg4 != 0u;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
    x3d_D3DXMatrixInverse_inline((uint32_t)(uintptr_t)(pnx_sp0 + (-68)), 0u, arg6, 0u, edx, 0u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    { /* femms  */  }
    ecx = t16;
    edx = t17;
    goto L_10301c36;
L_10301bcd: ;
    { /* femms  */  }
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    *out_ecx = arg6;
    *out_edx = arg4 != 0u;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
    x3d_D3DXMatrixMultiply_inline((uint32_t)(uintptr_t)(pnx_sp0 + (-68)), arg6, arg4, 0u, ecx, edx);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    *out_ecx = t12;
    *out_edx = t13;
    x3d_D3DXMatrixInverse_inline((uint32_t)(uintptr_t)(pnx_sp0 + (-68)), 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-68)), 0u, edx, 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    { /* femms  */  }
    ecx = t14;
    edx = t15;
    goto L_10301c36;
L_10301bec: ;
    { /* femms  */  }
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    *out_ecx = arg6;
    *out_edx = arg4 != 0u;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
    x3d_D3DXMatrixMultiply_inline((uint32_t)(uintptr_t)(pnx_sp0 + (-68)), arg6, arg5, 0u, ecx, edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    *out_ecx = t8;
    *out_edx = t9;
    x3d_D3DXMatrixInverse_inline((uint32_t)(uintptr_t)(pnx_sp0 + (-68)), 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-68)), 0u, edx, 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    { /* femms  */  }
    ecx = t10;
    edx = t11;
    goto L_10301c36;
L_10301c0b: ;
    { /* femms  */  }
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    *out_ecx = arg6;
    *out_edx = arg4 != 0u;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
    x3d_D3DXMatrixMultiply_inline((uint32_t)(uintptr_t)(pnx_sp0 + (-68)), arg6, arg5, 0u, ecx, edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    *out_ecx = t2;
    *out_edx = t3;
    x3d_D3DXMatrixMultiply_inline((uint32_t)(uintptr_t)(pnx_sp0 + (-68)), (uint32_t)(uintptr_t)(pnx_sp0 + (-68)), arg4, 0u, ecx, edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    *out_ecx = t4;
    *out_edx = t5;
    x3d_D3DXMatrixInverse_inline((uint32_t)(uintptr_t)(pnx_sp0 + (-68)), 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-68)), 0u, edx, 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    { /* femms  */  }
    ecx = t6;
    edx = t7;
    goto L_10301c36;
    return 0u;
}
