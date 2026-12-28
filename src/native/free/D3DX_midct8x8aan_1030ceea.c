/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030ceea.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_midct8x8aan_1030ceea.h"
#include "pnx_simd.h"

uint32_t D3DX_midct8x8aan(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t ebx, uint32_t edi, uint32_t esi, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
uint32_t eax = in_eax;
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
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    { /* movq mm0, qword ptr [ebx + 0x60] */ uint32_t A = arg1 + 0x60u; pnx_mm[0] = pnx_ld64(A); }
    { /* pmullw mm0, qword ptr [edi + 0x60] */ uint32_t A = arg3 + 0x60u; pnx_mm[0] = mmx_pmullw(pnx_mm[0], pnx_ld64(A)); }
    { /* movq mm1, qword ptr [ebx + 0x20] */ uint32_t A = arg1 + 0x20u; pnx_mm[1] = pnx_ld64(A); }
    { /* pmullw mm1, qword ptr [edi + 0x20] */ uint32_t A = arg3 + 0x20u; pnx_mm[1] = mmx_pmullw(pnx_mm[1], pnx_ld64(A)); }
    { /* movq mm3, qword ptr [ebx] */ uint32_t A = arg1; pnx_mm[3] = pnx_ld64(A); }
    { /* pmullw mm3, qword ptr [edi] */ uint32_t A = arg3; pnx_mm[3] = mmx_pmullw(pnx_mm[3], pnx_ld64(A)); }
    { /* movq mm5, qword ptr [ebx + 0x40] */ uint32_t A = arg1 + 0x40u; pnx_mm[5] = pnx_ld64(A); }
    { /* movq mm2, mm1 */ pnx_mm[2] = pnx_mm[1]; }
    { /* pmullw mm5, qword ptr [edi + 0x40] */ uint32_t A = arg3 + 0x40u; pnx_mm[5] = mmx_pmullw(pnx_mm[5], pnx_ld64(A)); }
    { /* psubw mm1, mm0 */ pnx_mm[1] = mmx_psubw(pnx_mm[1], pnx_mm[0]); }
    { /* movq mm7, qword ptr [0x10349ad8] */ uint32_t A = 0x10349ad8u; pnx_mm[7] = pnx_ld64(A); }
    { /* movq mm6, mm1 */ pnx_mm[6] = pnx_mm[1]; }
    { /* punpcklwd mm1, dword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[1] = mmx_punpcklwd(pnx_mm[1], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* paddw mm2, mm0 */ pnx_mm[2] = mmx_paddw(pnx_mm[2], pnx_mm[0]); }
    { /* pmaddwd mm1, mm7 */ pnx_mm[1] = mmx_pmaddwd(pnx_mm[1], pnx_mm[7]); }
    { /* movq mm0, mm2 */ pnx_mm[0] = pnx_mm[2]; }
    { /* punpckhwd mm6, qword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[6] = mmx_punpckhwd(pnx_mm[6], pnx_ld64(A)); }
    { /* movq mm4, mm3 */ pnx_mm[4] = pnx_mm[3]; }
    { /* pmaddwd mm6, mm7 */ pnx_mm[6] = mmx_pmaddwd(pnx_mm[6], pnx_mm[7]); }
    { /* paddw mm3, mm5 */ pnx_mm[3] = mmx_paddw(pnx_mm[3], pnx_mm[5]); }
    { /* psrad mm1, 8 */ pnx_mm[1] = mmx_psrad(pnx_mm[1], (uint64_t)0x8u); }
    { /* psubw mm4, mm5 */ pnx_mm[4] = mmx_psubw(pnx_mm[4], pnx_mm[5]); }
    { /* psrad mm6, 8 */ pnx_mm[6] = mmx_psrad(pnx_mm[6], (uint64_t)0x8u); }
    { /* packssdw mm1, mm6 */ pnx_mm[1] = mmx_packssdw(pnx_mm[1], pnx_mm[6]); }
    { /* movq mm6, mm3 */ pnx_mm[6] = pnx_mm[3]; }
    { /* psubw mm1, mm0 */ pnx_mm[1] = mmx_psubw(pnx_mm[1], pnx_mm[0]); }
    { /* paddw mm3, mm2 */ pnx_mm[3] = mmx_paddw(pnx_mm[3], pnx_mm[2]); }
    { /* movq mm5, mm1 */ pnx_mm[5] = pnx_mm[1]; }
    { /* paddw mm1, mm4 */ pnx_mm[1] = mmx_paddw(pnx_mm[1], pnx_mm[4]); }
    { /* movq qword ptr [esi + 0x20], mm3 */ uint32_t A = arg2 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* psubw mm4, mm5 */ pnx_mm[4] = mmx_psubw(pnx_mm[4], pnx_mm[5]); }
    { /* movq qword ptr [esi + 0x60], mm1 */ uint32_t A = arg2 + 0x60u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* psubw mm6, mm2 */ pnx_mm[6] = mmx_psubw(pnx_mm[6], pnx_mm[2]); }
    { /* movq qword ptr [esi], mm4 */ uint32_t A = arg2; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* movq mm7, qword ptr [ebx + 0x50] */ uint32_t A = arg1 + 0x50u; pnx_mm[7] = pnx_ld64(A); }
    { /* pmullw mm7, qword ptr [edi + 0x50] */ uint32_t A = arg3 + 0x50u; pnx_mm[7] = mmx_pmullw(pnx_mm[7], pnx_ld64(A)); }
    { /* movq mm0, qword ptr [ebx + 0x30] */ uint32_t A = arg1 + 0x30u; pnx_mm[0] = pnx_ld64(A); }
    { /* pmullw mm0, qword ptr [edi + 0x30] */ uint32_t A = arg3 + 0x30u; pnx_mm[0] = mmx_pmullw(pnx_mm[0], pnx_ld64(A)); }
    { /* movq mm3, mm7 */ pnx_mm[3] = pnx_mm[7]; }
    { /* movq mm5, qword ptr [ebx + 0x10] */ uint32_t A = arg1 + 0x10u; pnx_mm[5] = pnx_ld64(A); }
    { /* pmullw mm5, qword ptr [edi + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_mm[5] = mmx_pmullw(pnx_mm[5], pnx_ld64(A)); }
    { /* psubw mm7, mm0 */ pnx_mm[7] = mmx_psubw(pnx_mm[7], pnx_mm[0]); }
    { /* movq mm4, qword ptr [ebx + 0x70] */ uint32_t A = arg1 + 0x70u; pnx_mm[4] = pnx_ld64(A); }
    { /* pmullw mm4, qword ptr [edi + 0x70] */ uint32_t A = arg3 + 0x70u; pnx_mm[4] = mmx_pmullw(pnx_mm[4], pnx_ld64(A)); }
    { /* paddw mm3, mm0 */ pnx_mm[3] = mmx_paddw(pnx_mm[3], pnx_mm[0]); }
    { /* movq mm1, qword ptr [0x10349ae0] */ uint32_t A = 0x10349ae0u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq qword ptr [esp + 0x1c], mm7 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-8)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
    { /* movq mm2, mm7 */ pnx_mm[2] = pnx_mm[7]; }
    { /* punpcklwd mm7, dword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[7] = mmx_punpcklwd(pnx_mm[7], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* movq mm0, mm5 */ pnx_mm[0] = pnx_mm[5]; }
    { /* pmaddwd mm7, mm1 */ pnx_mm[7] = mmx_pmaddwd(pnx_mm[7], pnx_mm[1]); }
    { /* paddw mm5, mm4 */ pnx_mm[5] = mmx_paddw(pnx_mm[5], pnx_mm[4]); }
    { /* punpckhwd mm2, qword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[2] = mmx_punpckhwd(pnx_mm[2], pnx_ld64(A)); }
    { /* psubw mm0, mm4 */ pnx_mm[0] = mmx_psubw(pnx_mm[0], pnx_mm[4]); }
    { /* pmaddwd mm2, mm1 */ pnx_mm[2] = mmx_pmaddwd(pnx_mm[2], pnx_mm[1]); }
    { /* movq mm4, mm0 */ pnx_mm[4] = pnx_mm[0]; }
    { /* punpcklwd mm0, dword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[0] = mmx_punpcklwd(pnx_mm[0], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* psrad mm7, 8 */ pnx_mm[7] = mmx_psrad(pnx_mm[7], (uint64_t)0x8u); }
    { /* psrad mm2, 8 */ pnx_mm[2] = mmx_psrad(pnx_mm[2], (uint64_t)0x8u); }
    { /* movq mm1, mm4 */ pnx_mm[1] = pnx_mm[4]; }
    { /* punpckhwd mm4, qword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[4] = mmx_punpckhwd(pnx_mm[4], pnx_ld64(A)); }
    { /* packssdw mm7, mm2 */ pnx_mm[7] = mmx_packssdw(pnx_mm[7], pnx_mm[2]); }
    { /* movq mm2, qword ptr [0x10349ae8] */ uint32_t A = 0x10349ae8u; pnx_mm[2] = pnx_ld64(A); }
    { /* pmaddwd mm0, mm2 */ pnx_mm[0] = mmx_pmaddwd(pnx_mm[0], pnx_mm[2]); }
    { /* pmaddwd mm4, mm2 */ pnx_mm[4] = mmx_pmaddwd(pnx_mm[4], pnx_mm[2]); }
    { /* psrad mm0, 8 */ pnx_mm[0] = mmx_psrad(pnx_mm[0], (uint64_t)0x8u); }
    { /* movq mm2, qword ptr [0x10349af0] */ uint32_t A = 0x10349af0u; pnx_mm[2] = pnx_ld64(A); }
    { /* psrad mm4, 8 */ pnx_mm[4] = mmx_psrad(pnx_mm[4], (uint64_t)0x8u); }
    { /* packssdw mm0, mm4 */ pnx_mm[0] = mmx_packssdw(pnx_mm[0], pnx_mm[4]); }
    { /* movq mm4, mm1 */ pnx_mm[4] = pnx_mm[1]; }
    { /* movq mm1, qword ptr [esp + 0x1c] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-8)); pnx_mm[1] = pnx_ld64(A); }
    { /* movq qword ptr [esp + 0x14], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-16)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* paddw mm1, mm4 */ pnx_mm[1] = mmx_paddw(pnx_mm[1], pnx_mm[4]); }
    { /* movq mm0, mm1 */ pnx_mm[0] = pnx_mm[1]; }
    { /* punpcklwd mm1, dword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[1] = mmx_punpcklwd(pnx_mm[1], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* movq mm4, mm5 */ pnx_mm[4] = pnx_mm[5]; }
    { /* pmaddwd mm1, mm2 */ pnx_mm[1] = mmx_pmaddwd(pnx_mm[1], pnx_mm[2]); }
    { /* paddw mm5, mm3 */ pnx_mm[5] = mmx_paddw(pnx_mm[5], pnx_mm[3]); }
    { /* punpckhwd mm0, qword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[0] = mmx_punpckhwd(pnx_mm[0], pnx_ld64(A)); }
    { /* psubw mm4, mm3 */ pnx_mm[4] = mmx_psubw(pnx_mm[4], pnx_mm[3]); }
    { /* movq mm3, qword ptr [0x10349ad8] */ uint32_t A = 0x10349ad8u; pnx_mm[3] = pnx_ld64(A); }
    { /* pmaddwd mm0, mm2 */ pnx_mm[0] = mmx_pmaddwd(pnx_mm[0], pnx_mm[2]); }
    { /* psrad mm1, 8 */ pnx_mm[1] = mmx_psrad(pnx_mm[1], (uint64_t)0x8u); }
    { /* movq mm2, mm4 */ pnx_mm[2] = pnx_mm[4]; }
    { /* punpcklwd mm4, dword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[4] = mmx_punpcklwd(pnx_mm[4], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* psrad mm0, 8 */ pnx_mm[0] = mmx_psrad(pnx_mm[0], (uint64_t)0x8u); }
    { /* pmaddwd mm4, mm3 */ pnx_mm[4] = mmx_pmaddwd(pnx_mm[4], pnx_mm[3]); }
    { /* packssdw mm1, mm0 */ pnx_mm[1] = mmx_packssdw(pnx_mm[1], pnx_mm[0]); }
    { /* punpckhwd mm2, qword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[2] = mmx_punpckhwd(pnx_mm[2], pnx_ld64(A)); }
    { /* movq mm0, qword ptr [esp + 0x14] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-16)); pnx_mm[0] = pnx_ld64(A); }
    { /* pmaddwd mm2, mm3 */ pnx_mm[2] = mmx_pmaddwd(pnx_mm[2], pnx_mm[3]); }
    { /* psubw mm0, mm1 */ pnx_mm[0] = mmx_psubw(pnx_mm[0], pnx_mm[1]); }
    { /* paddw mm1, mm7 */ pnx_mm[1] = mmx_paddw(pnx_mm[1], pnx_mm[7]); }
    { /* movq mm7, qword ptr [esi + 0x20] */ uint32_t A = arg2 + 0x20u; pnx_mm[7] = pnx_ld64(A); }
    { /* psrad mm4, 8 */ pnx_mm[4] = mmx_psrad(pnx_mm[4], (uint64_t)0x8u); }
    { /* psrad mm2, 8 */ pnx_mm[2] = mmx_psrad(pnx_mm[2], (uint64_t)0x8u); }
    { /* movq mm3, mm6 */ pnx_mm[3] = pnx_mm[6]; }
    { /* packssdw mm4, mm2 */ pnx_mm[4] = mmx_packssdw(pnx_mm[4], pnx_mm[2]); }
    { /* psubw mm1, mm5 */ pnx_mm[1] = mmx_psubw(pnx_mm[1], pnx_mm[5]); }
    { /* movq mm2, qword ptr [esi + 0x60] */ uint32_t A = arg2 + 0x60u; pnx_mm[2] = pnx_ld64(A); }
    { /* psubw mm4, mm1 */ pnx_mm[4] = mmx_psubw(pnx_mm[4], pnx_mm[1]); }
    { /* paddw mm0, mm4 */ pnx_mm[0] = mmx_paddw(pnx_mm[0], pnx_mm[4]); }
    { /* psubw mm6, mm0 */ pnx_mm[6] = mmx_psubw(pnx_mm[6], pnx_mm[0]); }
    { /* paddw mm3, mm0 */ pnx_mm[3] = mmx_paddw(pnx_mm[3], pnx_mm[0]); }
    { /* movq mm0, mm1 */ pnx_mm[0] = pnx_mm[1]; }
    { /* movq mm1, mm7 */ pnx_mm[1] = pnx_mm[7]; }
    { /* movq qword ptr [esi + 0x40], mm3 */ uint32_t A = arg2 + 0x40u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* paddw mm7, mm5 */ pnx_mm[7] = mmx_paddw(pnx_mm[7], pnx_mm[5]); }
    { /* movq qword ptr [esi + 0x30], mm6 */ uint32_t A = arg2 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[6])); }
    { /* psubw mm1, mm5 */ pnx_mm[1] = mmx_psubw(pnx_mm[1], pnx_mm[5]); }
    { /* movq mm6, qword ptr [esi] */ uint32_t A = arg2; pnx_mm[6] = pnx_ld64(A); }
    { /* movq mm3, mm2 */ pnx_mm[3] = pnx_mm[2]; }
    { /* movq qword ptr [esi], mm7 */ uint32_t A = arg2; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
    { /* paddw mm2, mm0 */ pnx_mm[2] = mmx_paddw(pnx_mm[2], pnx_mm[0]); }
    { /* movq qword ptr [esi + 0x70], mm1 */ uint32_t A = arg2 + 0x70u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* psubw mm3, mm0 */ pnx_mm[3] = mmx_psubw(pnx_mm[3], pnx_mm[0]); }
    { /* movq qword ptr [esi + 0x10], mm2 */ uint32_t A = arg2 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* movq mm0, mm6 */ pnx_mm[0] = pnx_mm[6]; }
    { /* movq qword ptr [esi + 0x60], mm3 */ uint32_t A = arg2 + 0x60u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* paddw mm6, mm4 */ pnx_mm[6] = mmx_paddw(pnx_mm[6], pnx_mm[4]); }
    { /* movq mm1, qword ptr [ebx + 0x28] */ uint32_t A = arg1 + 0x28u; pnx_mm[1] = pnx_ld64(A); }
    { /* psubw mm0, mm4 */ pnx_mm[0] = mmx_psubw(pnx_mm[0], pnx_mm[4]); }
    { /* pmullw mm1, qword ptr [edi + 0x28] */ uint32_t A = arg3 + 0x28u; pnx_mm[1] = mmx_pmullw(pnx_mm[1], pnx_ld64(A)); }
    { /* movq qword ptr [esi + 0x20], mm6 */ uint32_t A = arg2 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[6])); }
    { /* movq qword ptr [esi + 0x50], mm0 */ uint32_t A = arg2 + 0x50u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq mm7, qword ptr [ebx + 0x68] */ uint32_t A = arg1 + 0x68u; pnx_mm[7] = pnx_ld64(A); }
    { /* movq mm2, mm1 */ pnx_mm[2] = pnx_mm[1]; }
    { /* pmullw mm7, qword ptr [edi + 0x68] */ uint32_t A = arg3 + 0x68u; pnx_mm[7] = mmx_pmullw(pnx_mm[7], pnx_ld64(A)); }
    { /* movq mm3, qword ptr [ebx + 8] */ uint32_t A = arg1 + 8u; pnx_mm[3] = pnx_ld64(A); }
    { /* pmullw mm3, qword ptr [edi + 8] */ uint32_t A = arg3 + 8u; pnx_mm[3] = mmx_pmullw(pnx_mm[3], pnx_ld64(A)); }
    { /* movq mm5, qword ptr [ebx + 0x48] */ uint32_t A = arg1 + 0x48u; pnx_mm[5] = pnx_ld64(A); }
    { /* psubw mm1, mm7 */ pnx_mm[1] = mmx_psubw(pnx_mm[1], pnx_mm[7]); }
    { /* pmullw mm5, qword ptr [edi + 0x48] */ uint32_t A = arg3 + 0x48u; pnx_mm[5] = mmx_pmullw(pnx_mm[5], pnx_ld64(A)); }
    { /* paddw mm2, mm7 */ pnx_mm[2] = mmx_paddw(pnx_mm[2], pnx_mm[7]); }
    { /* movq mm7, qword ptr [0x10349ad8] */ uint32_t A = 0x10349ad8u; pnx_mm[7] = pnx_ld64(A); }
    { /* movq mm4, mm1 */ pnx_mm[4] = pnx_mm[1]; }
    { /* punpcklwd mm1, dword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[1] = mmx_punpcklwd(pnx_mm[1], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* movq mm6, mm2 */ pnx_mm[6] = pnx_mm[2]; }
    { /* pmaddwd mm1, mm7 */ pnx_mm[1] = mmx_pmaddwd(pnx_mm[1], pnx_mm[7]); }
    { /* punpckhwd mm4, qword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[4] = mmx_punpckhwd(pnx_mm[4], pnx_ld64(A)); }
    { /* movq mm0, qword ptr [ebx + 0x58] */ uint32_t A = arg1 + 0x58u; pnx_mm[0] = pnx_ld64(A); }
    { /* pmaddwd mm4, mm7 */ pnx_mm[4] = mmx_pmaddwd(pnx_mm[4], pnx_mm[7]); }
    { /* pmullw mm0, qword ptr [edi + 0x58] */ uint32_t A = arg3 + 0x58u; pnx_mm[0] = mmx_pmullw(pnx_mm[0], pnx_ld64(A)); }
    { /* psrad mm1, 8 */ pnx_mm[1] = mmx_psrad(pnx_mm[1], (uint64_t)0x8u); }
    { /* psrad mm4, 8 */ pnx_mm[4] = mmx_psrad(pnx_mm[4], (uint64_t)0x8u); }
    { /* packssdw mm1, mm4 */ pnx_mm[1] = mmx_packssdw(pnx_mm[1], pnx_mm[4]); }
    { /* movq mm4, mm3 */ pnx_mm[4] = pnx_mm[3]; }
    { /* paddw mm3, mm5 */ pnx_mm[3] = mmx_paddw(pnx_mm[3], pnx_mm[5]); }
    { /* psubw mm4, mm5 */ pnx_mm[4] = mmx_psubw(pnx_mm[4], pnx_mm[5]); }
    { /* movq mm7, mm3 */ pnx_mm[7] = pnx_mm[3]; }
    { /* psubw mm1, mm6 */ pnx_mm[1] = mmx_psubw(pnx_mm[1], pnx_mm[6]); }
    { /* movq mm6, qword ptr [ebx + 0x38] */ uint32_t A = arg1 + 0x38u; pnx_mm[6] = pnx_ld64(A); }
    { /* paddw mm3, mm2 */ pnx_mm[3] = mmx_paddw(pnx_mm[3], pnx_mm[2]); }
    { /* movq mm5, mm4 */ pnx_mm[5] = pnx_mm[4]; }
    { /* paddw mm4, mm1 */ pnx_mm[4] = mmx_paddw(pnx_mm[4], pnx_mm[1]); }
    { /* movq qword ptr [esi + 0x28], mm3 */ uint32_t A = arg2 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* psubw mm5, mm1 */ pnx_mm[5] = mmx_psubw(pnx_mm[5], pnx_mm[1]); }
    { /* pmullw mm6, qword ptr [edi + 0x38] */ uint32_t A = arg3 + 0x38u; pnx_mm[6] = mmx_pmullw(pnx_mm[6], pnx_ld64(A)); }
    { /* psubw mm7, mm2 */ pnx_mm[7] = mmx_psubw(pnx_mm[7], pnx_mm[2]); }
    { /* movq qword ptr [esi + 0x68], mm4 */ uint32_t A = arg2 + 0x68u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* movq mm3, mm0 */ pnx_mm[3] = pnx_mm[0]; }
    { /* movq qword ptr [esi + 0x48], mm5 */ uint32_t A = arg2 + 0x48u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[5])); }
    { /* paddw mm0, mm6 */ pnx_mm[0] = mmx_paddw(pnx_mm[0], pnx_mm[6]); }
    { /* movq mm4, qword ptr [ebx + 0x78] */ uint32_t A = arg1 + 0x78u; pnx_mm[4] = pnx_ld64(A); }
    { /* psubw mm3, mm6 */ pnx_mm[3] = mmx_psubw(pnx_mm[3], pnx_mm[6]); }
    { /* pmullw mm4, qword ptr [edi + 0x78] */ uint32_t A = arg3 + 0x78u; pnx_mm[4] = mmx_pmullw(pnx_mm[4], pnx_ld64(A)); }
    { /* movq mm1, mm3 */ pnx_mm[1] = pnx_mm[3]; }
    { /* movq mm5, qword ptr [ebx + 0x18] */ uint32_t A = arg1 + 0x18u; pnx_mm[5] = pnx_ld64(A); }
    { /* movq mm2, mm1 */ pnx_mm[2] = pnx_mm[1]; }
    { /* pmullw mm5, qword ptr [edi + 0x18] */ uint32_t A = arg3 + 0x18u; pnx_mm[5] = mmx_pmullw(pnx_mm[5], pnx_ld64(A)); }
    { /* movq qword ptr [esp + 0x1c], mm7 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-8)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
    { /* movq mm6, mm5 */ pnx_mm[6] = pnx_mm[5]; }
    { /* movq mm7, qword ptr [0x10349ae0] */ uint32_t A = 0x10349ae0u; pnx_mm[7] = pnx_ld64(A); }
    { /* paddw mm5, mm4 */ pnx_mm[5] = mmx_paddw(pnx_mm[5], pnx_mm[4]); }
    { /* punpcklwd mm1, dword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[1] = mmx_punpcklwd(pnx_mm[1], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* psubw mm6, mm4 */ pnx_mm[6] = mmx_psubw(pnx_mm[6], pnx_mm[4]); }
    { /* pmaddwd mm1, mm7 */ pnx_mm[1] = mmx_pmaddwd(pnx_mm[1], pnx_mm[7]); }
    { /* movq mm4, mm5 */ pnx_mm[4] = pnx_mm[5]; }
    { /* punpckhwd mm2, qword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[2] = mmx_punpckhwd(pnx_mm[2], pnx_ld64(A)); }
    { /* paddw mm5, mm0 */ pnx_mm[5] = mmx_paddw(pnx_mm[5], pnx_mm[0]); }
    { /* pmaddwd mm2, mm7 */ pnx_mm[2] = mmx_pmaddwd(pnx_mm[2], pnx_mm[7]); }
    { /* psubw mm4, mm0 */ pnx_mm[4] = mmx_psubw(pnx_mm[4], pnx_mm[0]); }
    { /* movq qword ptr [esp + 0xc], mm3 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* psrad mm1, 8 */ pnx_mm[1] = mmx_psrad(pnx_mm[1], (uint64_t)0x8u); }
    { /* movq mm3, qword ptr [0x10349ad8] */ uint32_t A = 0x10349ad8u; pnx_mm[3] = pnx_ld64(A); }
    { /* psrad mm2, 8 */ pnx_mm[2] = mmx_psrad(pnx_mm[2], (uint64_t)0x8u); }
    { /* packssdw mm1, mm2 */ pnx_mm[1] = mmx_packssdw(pnx_mm[1], pnx_mm[2]); }
    { /* movq mm2, mm4 */ pnx_mm[2] = pnx_mm[4]; }
    { /* punpcklwd mm4, dword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[4] = mmx_punpcklwd(pnx_mm[4], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* pmaddwd mm4, mm3 */ pnx_mm[4] = mmx_pmaddwd(pnx_mm[4], pnx_mm[3]); }
    { /* punpckhwd mm2, qword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[2] = mmx_punpckhwd(pnx_mm[2], pnx_ld64(A)); }
    { /* pmaddwd mm2, mm3 */ pnx_mm[2] = mmx_pmaddwd(pnx_mm[2], pnx_mm[3]); }
    { /* psrad mm4, 8 */ pnx_mm[4] = mmx_psrad(pnx_mm[4], (uint64_t)0x8u); }
    { /* movq mm3, qword ptr [esp + 0xc] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); pnx_mm[3] = pnx_ld64(A); }
    { /* movq mm0, qword ptr [0x10349af0] */ uint32_t A = 0x10349af0u; pnx_mm[0] = pnx_ld64(A); }
    { /* paddw mm3, mm6 */ pnx_mm[3] = mmx_paddw(pnx_mm[3], pnx_mm[6]); }
    { /* psrad mm2, 8 */ pnx_mm[2] = mmx_psrad(pnx_mm[2], (uint64_t)0x8u); }
    { /* movq mm7, mm3 */ pnx_mm[7] = pnx_mm[3]; }
    { /* packssdw mm4, mm2 */ pnx_mm[4] = mmx_packssdw(pnx_mm[4], pnx_mm[2]); }
    { /* movq mm2, mm5 */ pnx_mm[2] = pnx_mm[5]; }
    { /* punpcklwd mm3, dword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[3] = mmx_punpcklwd(pnx_mm[3], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* pmaddwd mm3, mm0 */ pnx_mm[3] = mmx_pmaddwd(pnx_mm[3], pnx_mm[0]); }
    { /* punpckhwd mm7, qword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[7] = mmx_punpckhwd(pnx_mm[7], pnx_ld64(A)); }
    { /* pmaddwd mm7, mm0 */ pnx_mm[7] = mmx_pmaddwd(pnx_mm[7], pnx_mm[0]); }
    { /* movq mm0, mm6 */ pnx_mm[0] = pnx_mm[6]; }
    { /* psrad mm3, 8 */ pnx_mm[3] = mmx_psrad(pnx_mm[3], (uint64_t)0x8u); }
    { /* punpcklwd mm6, dword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[6] = mmx_punpcklwd(pnx_mm[6], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* psrad mm7, 8 */ pnx_mm[7] = mmx_psrad(pnx_mm[7], (uint64_t)0x8u); }
    { /* packssdw mm3, mm7 */ pnx_mm[3] = mmx_packssdw(pnx_mm[3], pnx_mm[7]); }
    { /* movq mm7, qword ptr [0x10349ae8] */ uint32_t A = 0x10349ae8u; pnx_mm[7] = pnx_ld64(A); }
    { /* punpckhwd mm0, qword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[0] = mmx_punpckhwd(pnx_mm[0], pnx_ld64(A)); }
    { /* pmaddwd mm6, mm7 */ pnx_mm[6] = mmx_pmaddwd(pnx_mm[6], pnx_mm[7]); }
    { /* pmaddwd mm0, mm7 */ pnx_mm[0] = mmx_pmaddwd(pnx_mm[0], pnx_mm[7]); }
    { /* psrad mm6, 8 */ pnx_mm[6] = mmx_psrad(pnx_mm[6], (uint64_t)0x8u); }
    { /* psrad mm0, 8 */ pnx_mm[0] = mmx_psrad(pnx_mm[0], (uint64_t)0x8u); }
    { /* packssdw mm6, mm0 */ pnx_mm[6] = mmx_packssdw(pnx_mm[6], pnx_mm[0]); }
    { /* movq mm0, qword ptr [esi + 0x28] */ uint32_t A = arg2 + 0x28u; pnx_mm[0] = pnx_ld64(A); }
    { /* psubw mm6, mm3 */ pnx_mm[6] = mmx_psubw(pnx_mm[6], pnx_mm[3]); }
    { /* paddw mm3, mm1 */ pnx_mm[3] = mmx_paddw(pnx_mm[3], pnx_mm[1]); }
    { /* psubw mm3, mm2 */ pnx_mm[3] = mmx_psubw(pnx_mm[3], pnx_mm[2]); }
    { /* movq mm1, mm0 */ pnx_mm[1] = pnx_mm[0]; }
    { /* psubw mm4, mm3 */ pnx_mm[4] = mmx_psubw(pnx_mm[4], pnx_mm[3]); }
    { /* paddw mm0, mm5 */ pnx_mm[0] = mmx_paddw(pnx_mm[0], pnx_mm[5]); }
    { /* movq mm2, qword ptr [esi + 0x68] */ uint32_t A = arg2 + 0x68u; pnx_mm[2] = pnx_ld64(A); }
    { /* paddw mm6, mm4 */ pnx_mm[6] = mmx_paddw(pnx_mm[6], pnx_mm[4]); }
    { /* movq mm7, qword ptr [esp + 0x1c] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-8)); pnx_mm[7] = pnx_ld64(A); }
    { /* psubw mm1, mm5 */ pnx_mm[1] = mmx_psubw(pnx_mm[1], pnx_mm[5]); }
    { /* movq qword ptr [esi + 8], mm0 */ uint32_t A = arg2 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq mm5, mm7 */ pnx_mm[5] = pnx_mm[7]; }
    { /* movq mm0, qword ptr [esi + 0x48] */ uint32_t A = arg2 + 0x48u; pnx_mm[0] = pnx_ld64(A); }
    { /* psubw mm7, mm6 */ pnx_mm[7] = mmx_psubw(pnx_mm[7], pnx_mm[6]); }
    { /* paddw mm5, mm6 */ pnx_mm[5] = mmx_paddw(pnx_mm[5], pnx_mm[6]); }
    { /* movq mm6, mm3 */ pnx_mm[6] = pnx_mm[3]; }
    { /* movq qword ptr [esi + 0x38], mm7 */ uint32_t A = arg2 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
    { /* movq mm3, mm2 */ pnx_mm[3] = pnx_mm[2]; }
    { /* psubw mm3, mm6 */ pnx_mm[3] = mmx_psubw(pnx_mm[3], pnx_mm[6]); }
    { /* paddw mm2, mm6 */ pnx_mm[2] = mmx_paddw(pnx_mm[2], pnx_mm[6]); }
    { /* movq qword ptr [esi + 0x18], mm2 */ uint32_t A = arg2 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* movq mm6, mm0 */ pnx_mm[6] = pnx_mm[0]; }
    { /* paddw mm0, mm4 */ pnx_mm[0] = mmx_paddw(pnx_mm[0], pnx_mm[4]); }
    { /* psubw mm6, mm4 */ pnx_mm[6] = mmx_psubw(pnx_mm[6], pnx_mm[4]); }
    { /* movq qword ptr [esi + 0x28], mm0 */ uint32_t A = arg2 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq mm0, mm5 */ pnx_mm[0] = pnx_mm[5]; }
    { /* punpcklwd mm5, mm6 */ pnx_mm[5] = mmx_punpcklwd(pnx_mm[5], pnx_mm[6]); }
    { /* punpckhwd mm0, mm6 */ pnx_mm[0] = mmx_punpckhwd(pnx_mm[0], pnx_mm[6]); }
    { /* movq mm6, qword ptr [esi] */ uint32_t A = arg2; pnx_mm[6] = pnx_ld64(A); }
    { /* movq mm2, mm3 */ pnx_mm[2] = pnx_mm[3]; }
    { /* punpcklwd mm3, mm1 */ pnx_mm[3] = mmx_punpcklwd(pnx_mm[3], pnx_mm[1]); }
    { /* movq mm7, qword ptr [esi + 0x10] */ uint32_t A = arg2 + 0x10u; pnx_mm[7] = pnx_ld64(A); }
    { /* punpckhwd mm2, mm1 */ pnx_mm[2] = mmx_punpckhwd(pnx_mm[2], pnx_mm[1]); }
    { /* movq mm4, mm5 */ pnx_mm[4] = pnx_mm[5]; }
    { /* punpckldq mm5, mm3 */ pnx_mm[5] = mmx_punpckldq(pnx_mm[5], pnx_mm[3]); }
    { /* movq qword ptr [esi + 0x48], mm5 */ uint32_t A = arg2 + 0x48u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[5])); }
    { /* punpckhdq mm4, mm3 */ pnx_mm[4] = mmx_punpckhdq(pnx_mm[4], pnx_mm[3]); }
    { /* movq mm3, mm0 */ pnx_mm[3] = pnx_mm[0]; }
    { /* punpckldq mm0, mm2 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[2]); }
    { /* movq qword ptr [esi + 0x58], mm4 */ uint32_t A = arg2 + 0x58u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* punpckhdq mm3, mm2 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[2]); }
    { /* movq qword ptr [esi + 0x68], mm0 */ uint32_t A = arg2 + 0x68u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq mm5, mm6 */ pnx_mm[5] = pnx_mm[6]; }
    { /* movq qword ptr [esi + 0x78], mm3 */ uint32_t A = arg2 + 0x78u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* punpcklwd mm6, mm7 */ pnx_mm[6] = mmx_punpcklwd(pnx_mm[6], pnx_mm[7]); }
    { /* punpckhwd mm5, mm7 */ pnx_mm[5] = mmx_punpckhwd(pnx_mm[5], pnx_mm[7]); }
    { /* movq mm7, qword ptr [esi + 0x20] */ uint32_t A = arg2 + 0x20u; pnx_mm[7] = pnx_ld64(A); }
    { /* movq mm4, qword ptr [esi + 0x30] */ uint32_t A = arg2 + 0x30u; pnx_mm[4] = pnx_ld64(A); }
    { /* movq mm3, mm7 */ pnx_mm[3] = pnx_mm[7]; }
    { /* movq mm2, mm6 */ pnx_mm[2] = pnx_mm[6]; }
    { /* punpcklwd mm7, mm4 */ pnx_mm[7] = mmx_punpcklwd(pnx_mm[7], pnx_mm[4]); }
    { /* punpckhwd mm3, mm4 */ pnx_mm[3] = mmx_punpckhwd(pnx_mm[3], pnx_mm[4]); }
    { /* movq mm4, mm5 */ pnx_mm[4] = pnx_mm[5]; }
    { /* movq mm1, mm5 */ pnx_mm[1] = pnx_mm[5]; }
    { /* punpckldq mm6, mm7 */ pnx_mm[6] = mmx_punpckldq(pnx_mm[6], pnx_mm[7]); }
    { /* movq qword ptr [esi], mm6 */ uint32_t A = arg2; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[6])); }
    { /* punpckhdq mm2, mm7 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[7]); }
    { /* movq qword ptr [esi + 0x10], mm2 */ uint32_t A = arg2 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* punpckldq mm5, mm3 */ pnx_mm[5] = mmx_punpckldq(pnx_mm[5], pnx_mm[3]); }
    { /* movq qword ptr [esi + 0x20], mm5 */ uint32_t A = arg2 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[5])); }
    { /* punpckhdq mm1, mm3 */ pnx_mm[1] = mmx_punpckhdq(pnx_mm[1], pnx_mm[3]); }
    { /* movq qword ptr [esi + 0x30], mm1 */ uint32_t A = arg2 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* movq mm0, qword ptr [esi + 8] */ uint32_t A = arg2 + 8u; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esi + 0x18] */ uint32_t A = arg2 + 0x18u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
    { /* movq mm3, qword ptr [esi + 0x28] */ uint32_t A = arg2 + 0x28u; pnx_mm[3] = pnx_ld64(A); }
    { /* punpcklwd mm0, mm1 */ pnx_mm[0] = mmx_punpcklwd(pnx_mm[0], pnx_mm[1]); }
    { /* punpckhwd mm2, mm1 */ pnx_mm[2] = mmx_punpckhwd(pnx_mm[2], pnx_mm[1]); }
    { /* movq mm1, qword ptr [esi + 0x38] */ uint32_t A = arg2 + 0x38u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm4, mm3 */ pnx_mm[4] = pnx_mm[3]; }
    { /* punpcklwd mm3, mm1 */ pnx_mm[3] = mmx_punpcklwd(pnx_mm[3], pnx_mm[1]); }
    { /* punpckhwd mm4, mm1 */ pnx_mm[4] = mmx_punpckhwd(pnx_mm[4], pnx_mm[1]); }
    { /* movq mm1, mm0 */ pnx_mm[1] = pnx_mm[0]; }
    { /* movq mm5, mm2 */ pnx_mm[5] = pnx_mm[2]; }
    { /* punpckldq mm0, mm3 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[3]); }
    { /* punpckhdq mm1, mm3 */ pnx_mm[1] = mmx_punpckhdq(pnx_mm[1], pnx_mm[3]); }
    { /* movq mm3, qword ptr [esi + 0x40] */ uint32_t A = arg2 + 0x40u; pnx_mm[3] = pnx_ld64(A); }
    { /* movq qword ptr [esi + 0x40], mm0 */ uint32_t A = arg2 + 0x40u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* punpckldq mm2, mm4 */ pnx_mm[2] = mmx_punpckldq(pnx_mm[2], pnx_mm[4]); }
    { /* punpckhdq mm5, mm4 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[4]); }
    { /* movq mm4, qword ptr [esi + 0x50] */ uint32_t A = arg2 + 0x50u; pnx_mm[4] = pnx_ld64(A); }
    { /* movq qword ptr [esi + 0x50], mm1 */ uint32_t A = arg2 + 0x50u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* movq mm1, mm3 */ pnx_mm[1] = pnx_mm[3]; }
    { /* movq mm0, qword ptr [esi + 0x60] */ uint32_t A = arg2 + 0x60u; pnx_mm[0] = pnx_ld64(A); }
    { /* punpcklwd mm3, mm4 */ pnx_mm[3] = mmx_punpcklwd(pnx_mm[3], pnx_mm[4]); }
    { /* punpckhwd mm1, mm4 */ pnx_mm[1] = mmx_punpckhwd(pnx_mm[1], pnx_mm[4]); }
    { /* movq mm4, qword ptr [esi + 0x70] */ uint32_t A = arg2 + 0x70u; pnx_mm[4] = pnx_ld64(A); }
    { /* movq qword ptr [esi + 0x60], mm2 */ uint32_t A = arg2 + 0x60u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
    { /* movq qword ptr [esi + 0x70], mm5 */ uint32_t A = arg2 + 0x70u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[5])); }
    { /* punpcklwd mm0, mm4 */ pnx_mm[0] = mmx_punpcklwd(pnx_mm[0], pnx_mm[4]); }
    { /* punpckhwd mm2, mm4 */ pnx_mm[2] = mmx_punpckhwd(pnx_mm[2], pnx_mm[4]); }
    { /* movq mm4, mm3 */ pnx_mm[4] = pnx_mm[3]; }
    { /* movq mm5, mm1 */ pnx_mm[5] = pnx_mm[1]; }
    { /* punpckldq mm3, mm0 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[0]); }
    { /* movq qword ptr [esi + 8], mm3 */ uint32_t A = arg2 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* punpckhdq mm4, mm0 */ pnx_mm[4] = mmx_punpckhdq(pnx_mm[4], pnx_mm[0]); }
    { /* movq qword ptr [esi + 0x18], mm4 */ uint32_t A = arg2 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* punpckldq mm1, mm2 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[2]); }
    { /* movq qword ptr [esi + 0x28], mm1 */ uint32_t A = arg2 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* punpckhdq mm5, mm2 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[2]); }
    { /* movq qword ptr [esi + 0x38], mm5 */ uint32_t A = arg2 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[5])); }
    { /* movq mm0, qword ptr [esi + 0x60] */ uint32_t A = arg2 + 0x60u; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esi + 0x20] */ uint32_t A = arg2 + 0x20u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm3, qword ptr [esi] */ uint32_t A = arg2; pnx_mm[3] = pnx_ld64(A); }
    { /* movq mm2, mm1 */ pnx_mm[2] = pnx_mm[1]; }
    { /* movq mm5, qword ptr [esi + 0x40] */ uint32_t A = arg2 + 0x40u; pnx_mm[5] = pnx_ld64(A); }
    { /* psubw mm1, mm0 */ pnx_mm[1] = mmx_psubw(pnx_mm[1], pnx_mm[0]); }
    { /* movq mm6, qword ptr [0x10349ad8] */ uint32_t A = 0x10349ad8u; pnx_mm[6] = pnx_ld64(A); }
    { /* movq mm4, mm1 */ pnx_mm[4] = pnx_mm[1]; }
    { /* punpcklwd mm1, dword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[1] = mmx_punpcklwd(pnx_mm[1], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* paddw mm2, mm0 */ pnx_mm[2] = mmx_paddw(pnx_mm[2], pnx_mm[0]); }
    { /* pmaddwd mm1, mm6 */ pnx_mm[1] = mmx_pmaddwd(pnx_mm[1], pnx_mm[6]); }
    { /* movq mm0, mm2 */ pnx_mm[0] = pnx_mm[2]; }
    { /* punpckhwd mm4, qword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[4] = mmx_punpckhwd(pnx_mm[4], pnx_ld64(A)); }
    { /* pmaddwd mm4, mm6 */ pnx_mm[4] = mmx_pmaddwd(pnx_mm[4], pnx_mm[6]); }
    { /* psrad mm1, 8 */ pnx_mm[1] = mmx_psrad(pnx_mm[1], (uint64_t)0x8u); }
    { /* psrad mm4, 8 */ pnx_mm[4] = mmx_psrad(pnx_mm[4], (uint64_t)0x8u); }
    { /* packssdw mm1, mm4 */ pnx_mm[1] = mmx_packssdw(pnx_mm[1], pnx_mm[4]); }
    { /* movq mm4, mm3 */ pnx_mm[4] = pnx_mm[3]; }
    { /* paddw mm3, mm5 */ pnx_mm[3] = mmx_paddw(pnx_mm[3], pnx_mm[5]); }
    { /* psubw mm4, mm5 */ pnx_mm[4] = mmx_psubw(pnx_mm[4], pnx_mm[5]); }
    { /* movq mm6, mm3 */ pnx_mm[6] = pnx_mm[3]; }
    { /* psubw mm1, mm0 */ pnx_mm[1] = mmx_psubw(pnx_mm[1], pnx_mm[0]); }
    { /* paddw mm3, mm2 */ pnx_mm[3] = mmx_paddw(pnx_mm[3], pnx_mm[2]); }
    { /* movq mm5, mm1 */ pnx_mm[5] = pnx_mm[1]; }
    { /* paddw mm1, mm4 */ pnx_mm[1] = mmx_paddw(pnx_mm[1], pnx_mm[4]); }
    { /* movq qword ptr [esi + 0x20], mm3 */ uint32_t A = arg2 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* psubw mm4, mm5 */ pnx_mm[4] = mmx_psubw(pnx_mm[4], pnx_mm[5]); }
    { /* movq qword ptr [esi + 0x60], mm1 */ uint32_t A = arg2 + 0x60u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* psubw mm6, mm2 */ pnx_mm[6] = mmx_psubw(pnx_mm[6], pnx_mm[2]); }
    { /* movq qword ptr [esi], mm4 */ uint32_t A = arg2; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* movq mm7, qword ptr [esi + 0x50] */ uint32_t A = arg2 + 0x50u; pnx_mm[7] = pnx_ld64(A); }
    { /* movq mm0, qword ptr [esi + 0x30] */ uint32_t A = arg2 + 0x30u; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm3, mm7 */ pnx_mm[3] = pnx_mm[7]; }
    { /* movq mm5, qword ptr [esi + 0x10] */ uint32_t A = arg2 + 0x10u; pnx_mm[5] = pnx_ld64(A); }
    { /* psubw mm7, mm0 */ pnx_mm[7] = mmx_psubw(pnx_mm[7], pnx_mm[0]); }
    { /* movq mm4, qword ptr [esi + 0x70] */ uint32_t A = arg2 + 0x70u; pnx_mm[4] = pnx_ld64(A); }
    { /* paddw mm3, mm0 */ pnx_mm[3] = mmx_paddw(pnx_mm[3], pnx_mm[0]); }
    { /* movq mm2, qword ptr [0x10349ae0] */ uint32_t A = 0x10349ae0u; pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm1, mm7 */ pnx_mm[1] = pnx_mm[7]; }
    { /* movq qword ptr [esp + 0x14], mm6 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-16)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[6])); }
    { /* movq mm0, mm7 */ pnx_mm[0] = pnx_mm[7]; }
    { /* punpcklwd mm7, dword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[7] = mmx_punpcklwd(pnx_mm[7], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* pmaddwd mm7, mm2 */ pnx_mm[7] = mmx_pmaddwd(pnx_mm[7], pnx_mm[2]); }
    { /* punpckhwd mm0, qword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[0] = mmx_punpckhwd(pnx_mm[0], pnx_ld64(A)); }
    { /* pmaddwd mm0, mm2 */ pnx_mm[0] = mmx_pmaddwd(pnx_mm[0], pnx_mm[2]); }
    { /* psrad mm7, 8 */ pnx_mm[7] = mmx_psrad(pnx_mm[7], (uint64_t)0x8u); }
    { /* movq mm6, qword ptr [0x10349ae8] */ uint32_t A = 0x10349ae8u; pnx_mm[6] = pnx_ld64(A); }
    { /* psrad mm0, 8 */ pnx_mm[0] = mmx_psrad(pnx_mm[0], (uint64_t)0x8u); }
    { /* packssdw mm7, mm0 */ pnx_mm[7] = mmx_packssdw(pnx_mm[7], pnx_mm[0]); }
    { /* movq mm0, mm5 */ pnx_mm[0] = pnx_mm[5]; }
    { /* paddw mm5, mm4 */ pnx_mm[5] = mmx_paddw(pnx_mm[5], pnx_mm[4]); }
    { /* psubw mm0, mm4 */ pnx_mm[0] = mmx_psubw(pnx_mm[0], pnx_mm[4]); }
    { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
    { /* movq mm4, mm0 */ pnx_mm[4] = pnx_mm[0]; }
    { /* punpcklwd mm0, dword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[0] = mmx_punpcklwd(pnx_mm[0], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* pmaddwd mm0, mm6 */ pnx_mm[0] = mmx_pmaddwd(pnx_mm[0], pnx_mm[6]); }
    { /* punpckhwd mm4, qword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[4] = mmx_punpckhwd(pnx_mm[4], pnx_ld64(A)); }
    { /* pmaddwd mm4, mm6 */ pnx_mm[4] = mmx_pmaddwd(pnx_mm[4], pnx_mm[6]); }
    { /* paddw mm1, mm2 */ pnx_mm[1] = mmx_paddw(pnx_mm[1], pnx_mm[2]); }
    { /* movq mm2, qword ptr [0x10349af0] */ uint32_t A = 0x10349af0u; pnx_mm[2] = pnx_ld64(A); }
    { /* psrad mm0, 8 */ pnx_mm[0] = mmx_psrad(pnx_mm[0], (uint64_t)0x8u); }
    { /* psrad mm4, 8 */ pnx_mm[4] = mmx_psrad(pnx_mm[4], (uint64_t)0x8u); }
    { /* movq mm6, mm1 */ pnx_mm[6] = pnx_mm[1]; }
    { /* packssdw mm0, mm4 */ pnx_mm[0] = mmx_packssdw(pnx_mm[0], pnx_mm[4]); }
    { /* movq mm4, mm5 */ pnx_mm[4] = pnx_mm[5]; }
    { /* punpcklwd mm1, dword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[1] = mmx_punpcklwd(pnx_mm[1], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* paddw mm5, mm3 */ pnx_mm[5] = mmx_paddw(pnx_mm[5], pnx_mm[3]); }
    { /* pmaddwd mm1, mm2 */ pnx_mm[1] = mmx_pmaddwd(pnx_mm[1], pnx_mm[2]); }
    { /* psubw mm4, mm3 */ pnx_mm[4] = mmx_psubw(pnx_mm[4], pnx_mm[3]); }
    { /* punpckhwd mm6, qword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[6] = mmx_punpckhwd(pnx_mm[6], pnx_ld64(A)); }
    { /* pmaddwd mm6, mm2 */ pnx_mm[6] = mmx_pmaddwd(pnx_mm[6], pnx_mm[2]); }
    { /* psrad mm1, 8 */ pnx_mm[1] = mmx_psrad(pnx_mm[1], (uint64_t)0x8u); }
    { /* psrad mm6, 8 */ pnx_mm[6] = mmx_psrad(pnx_mm[6], (uint64_t)0x8u); }
    { /* packssdw mm1, mm6 */ pnx_mm[1] = mmx_packssdw(pnx_mm[1], pnx_mm[6]); }
    { /* psubw mm0, mm1 */ pnx_mm[0] = mmx_psubw(pnx_mm[0], pnx_mm[1]); }
    { /* paddw mm1, mm7 */ pnx_mm[1] = mmx_paddw(pnx_mm[1], pnx_mm[7]); }
    { /* movq mm7, qword ptr [0x10349ad8] */ uint32_t A = 0x10349ad8u; pnx_mm[7] = pnx_ld64(A); }
    { /* movq mm3, mm4 */ pnx_mm[3] = pnx_mm[4]; }
    { /* punpcklwd mm4, dword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[4] = mmx_punpcklwd(pnx_mm[4], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* psubw mm1, mm5 */ pnx_mm[1] = mmx_psubw(pnx_mm[1], pnx_mm[5]); }
    { /* pmaddwd mm4, mm7 */ pnx_mm[4] = mmx_pmaddwd(pnx_mm[4], pnx_mm[7]); }
    { /* punpckhwd mm3, qword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[3] = mmx_punpckhwd(pnx_mm[3], pnx_ld64(A)); }
    { /* movq mm6, qword ptr [esp + 0x14] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-16)); pnx_mm[6] = pnx_ld64(A); }
    { /* pmaddwd mm3, mm7 */ pnx_mm[3] = mmx_pmaddwd(pnx_mm[3], pnx_mm[7]); }
    { /* movq mm2, qword ptr [esi + 0x60] */ uint32_t A = arg2 + 0x60u; pnx_mm[2] = pnx_ld64(A); }
    { /* psrad mm4, 8 */ pnx_mm[4] = mmx_psrad(pnx_mm[4], (uint64_t)0x8u); }
    { /* movq mm7, qword ptr [esi + 0x20] */ uint32_t A = arg2 + 0x20u; pnx_mm[7] = pnx_ld64(A); }
    { /* psrad mm3, 8 */ pnx_mm[3] = mmx_psrad(pnx_mm[3], (uint64_t)0x8u); }
    { /* packssdw mm4, mm3 */ pnx_mm[4] = mmx_packssdw(pnx_mm[4], pnx_mm[3]); }
    { /* movq mm3, mm6 */ pnx_mm[3] = pnx_mm[6]; }
    { /* psubw mm4, mm1 */ pnx_mm[4] = mmx_psubw(pnx_mm[4], pnx_mm[1]); }
    { /* paddw mm0, mm4 */ pnx_mm[0] = mmx_paddw(pnx_mm[0], pnx_mm[4]); }
    { /* psubw mm6, mm0 */ pnx_mm[6] = mmx_psubw(pnx_mm[6], pnx_mm[0]); }
    { /* paddw mm3, mm0 */ pnx_mm[3] = mmx_paddw(pnx_mm[3], pnx_mm[0]); }
    { /* movq mm0, mm1 */ pnx_mm[0] = pnx_mm[1]; }
    { /* movq mm1, mm7 */ pnx_mm[1] = pnx_mm[7]; }
    { /* movq qword ptr [esi + 0x40], mm3 */ uint32_t A = arg2 + 0x40u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* paddw mm7, mm5 */ pnx_mm[7] = mmx_paddw(pnx_mm[7], pnx_mm[5]); }
    { /* movq qword ptr [esi + 0x30], mm6 */ uint32_t A = arg2 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[6])); }
    { /* psubw mm1, mm5 */ pnx_mm[1] = mmx_psubw(pnx_mm[1], pnx_mm[5]); }
    { /* movq mm6, qword ptr [esi] */ uint32_t A = arg2; pnx_mm[6] = pnx_ld64(A); }
    { /* movq mm3, mm2 */ pnx_mm[3] = pnx_mm[2]; }
    { /* movq qword ptr [esi], mm7 */ uint32_t A = arg2; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
    { /* paddw mm2, mm0 */ pnx_mm[2] = mmx_paddw(pnx_mm[2], pnx_mm[0]); }
    { /* movq qword ptr [esi + 0x70], mm1 */ uint32_t A = arg2 + 0x70u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* psubw mm3, mm0 */ pnx_mm[3] = mmx_psubw(pnx_mm[3], pnx_mm[0]); }
    { /* movq qword ptr [esi + 0x10], mm2 */ uint32_t A = arg2 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* movq mm0, mm6 */ pnx_mm[0] = pnx_mm[6]; }
    { /* movq qword ptr [esi + 0x60], mm3 */ uint32_t A = arg2 + 0x60u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* paddw mm6, mm4 */ pnx_mm[6] = mmx_paddw(pnx_mm[6], pnx_mm[4]); }
    { /* movq mm1, qword ptr [esi + 0x28] */ uint32_t A = arg2 + 0x28u; pnx_mm[1] = pnx_ld64(A); }
    { /* psubw mm0, mm4 */ pnx_mm[0] = mmx_psubw(pnx_mm[0], pnx_mm[4]); }
    { /* movq qword ptr [esi + 0x20], mm6 */ uint32_t A = arg2 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[6])); }
    { /* movq qword ptr [esi + 0x50], mm0 */ uint32_t A = arg2 + 0x50u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq mm7, qword ptr [esi + 0x68] */ uint32_t A = arg2 + 0x68u; pnx_mm[7] = pnx_ld64(A); }
    { /* movq mm2, mm1 */ pnx_mm[2] = pnx_mm[1]; }
    { /* movq mm3, qword ptr [esi + 8] */ uint32_t A = arg2 + 8u; pnx_mm[3] = pnx_ld64(A); }
    { /* psubw mm1, mm7 */ pnx_mm[1] = mmx_psubw(pnx_mm[1], pnx_mm[7]); }
    { /* movq mm5, qword ptr [esi + 0x48] */ uint32_t A = arg2 + 0x48u; pnx_mm[5] = pnx_ld64(A); }
    { /* paddw mm2, mm7 */ pnx_mm[2] = mmx_paddw(pnx_mm[2], pnx_mm[7]); }
    { /* movq mm4, qword ptr [0x10349ad8] */ uint32_t A = 0x10349ad8u; pnx_mm[4] = pnx_ld64(A); }
    { /* movq mm6, mm1 */ pnx_mm[6] = pnx_mm[1]; }
    { /* punpcklwd mm1, dword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[1] = mmx_punpcklwd(pnx_mm[1], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* pmaddwd mm1, mm4 */ pnx_mm[1] = mmx_pmaddwd(pnx_mm[1], pnx_mm[4]); }
    { /* punpckhwd mm6, qword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[6] = mmx_punpckhwd(pnx_mm[6], pnx_ld64(A)); }
    { /* pmaddwd mm6, mm4 */ pnx_mm[6] = mmx_pmaddwd(pnx_mm[6], pnx_mm[4]); }
    { /* movq mm4, mm3 */ pnx_mm[4] = pnx_mm[3]; }
    { /* paddw mm3, mm5 */ pnx_mm[3] = mmx_paddw(pnx_mm[3], pnx_mm[5]); }
    { /* psrad mm1, 8 */ pnx_mm[1] = mmx_psrad(pnx_mm[1], (uint64_t)0x8u); }
    { /* psubw mm4, mm5 */ pnx_mm[4] = mmx_psubw(pnx_mm[4], pnx_mm[5]); }
    { /* movq mm7, mm3 */ pnx_mm[7] = pnx_mm[3]; }
    { /* psrad mm6, 8 */ pnx_mm[6] = mmx_psrad(pnx_mm[6], (uint64_t)0x8u); }
    { /* packssdw mm1, mm6 */ pnx_mm[1] = mmx_packssdw(pnx_mm[1], pnx_mm[6]); }
    { /* movq mm6, mm2 */ pnx_mm[6] = pnx_mm[2]; }
    { /* psubw mm1, mm6 */ pnx_mm[1] = mmx_psubw(pnx_mm[1], pnx_mm[6]); }
    { /* paddw mm3, mm2 */ pnx_mm[3] = mmx_paddw(pnx_mm[3], pnx_mm[2]); }
    { /* movq mm5, mm4 */ pnx_mm[5] = pnx_mm[4]; }
    { /* paddw mm4, mm1 */ pnx_mm[4] = mmx_paddw(pnx_mm[4], pnx_mm[1]); }
    { /* movq qword ptr [esi + 0x28], mm3 */ uint32_t A = arg2 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* psubw mm5, mm1 */ pnx_mm[5] = mmx_psubw(pnx_mm[5], pnx_mm[1]); }
    { /* movq qword ptr [esi + 0x68], mm4 */ uint32_t A = arg2 + 0x68u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* psubw mm7, mm2 */ pnx_mm[7] = mmx_psubw(pnx_mm[7], pnx_mm[2]); }
    { /* movq qword ptr [esi + 0x48], mm5 */ uint32_t A = arg2 + 0x48u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[5])); }
    { /* movq mm0, qword ptr [esi + 0x58] */ uint32_t A = arg2 + 0x58u; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm6, qword ptr [esi + 0x38] */ uint32_t A = arg2 + 0x38u; pnx_mm[6] = pnx_ld64(A); }
    { /* movq mm4, qword ptr [esi + 0x78] */ uint32_t A = arg2 + 0x78u; pnx_mm[4] = pnx_ld64(A); }
    { /* movq mm3, mm0 */ pnx_mm[3] = pnx_mm[0]; }
    { /* movq mm5, qword ptr [esi + 0x18] */ uint32_t A = arg2 + 0x18u; pnx_mm[5] = pnx_ld64(A); }
    { /* paddw mm0, mm6 */ pnx_mm[0] = mmx_paddw(pnx_mm[0], pnx_mm[6]); }
    { /* movq qword ptr [esp + 0x1c], mm7 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-8)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
    { /* psubw mm3, mm6 */ pnx_mm[3] = mmx_psubw(pnx_mm[3], pnx_mm[6]); }
    { /* movq mm6, qword ptr [0x10349ae0] */ uint32_t A = 0x10349ae0u; pnx_mm[6] = pnx_ld64(A); }
    { /* movq mm1, mm3 */ pnx_mm[1] = pnx_mm[3]; }
    { /* movq mm7, mm1 */ pnx_mm[7] = pnx_mm[1]; }
    { /* punpcklwd mm1, dword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[1] = mmx_punpcklwd(pnx_mm[1], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* pmaddwd mm1, mm6 */ pnx_mm[1] = mmx_pmaddwd(pnx_mm[1], pnx_mm[6]); }
    { /* punpckhwd mm7, qword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[7] = mmx_punpckhwd(pnx_mm[7], pnx_ld64(A)); }
    { /* pmaddwd mm7, mm6 */ pnx_mm[7] = mmx_pmaddwd(pnx_mm[7], pnx_mm[6]); }
    { /* movq mm6, mm5 */ pnx_mm[6] = pnx_mm[5]; }
    { /* paddw mm5, mm4 */ pnx_mm[5] = mmx_paddw(pnx_mm[5], pnx_mm[4]); }
    { /* psrad mm1, 8 */ pnx_mm[1] = mmx_psrad(pnx_mm[1], (uint64_t)0x8u); }
    { /* psubw mm6, mm4 */ pnx_mm[6] = mmx_psubw(pnx_mm[6], pnx_mm[4]); }
    { /* movq mm4, mm5 */ pnx_mm[4] = pnx_mm[5]; }
    { /* psrad mm7, 8 */ pnx_mm[7] = mmx_psrad(pnx_mm[7], (uint64_t)0x8u); }
    { /* paddw mm5, mm0 */ pnx_mm[5] = mmx_paddw(pnx_mm[5], pnx_mm[0]); }
    { /* packssdw mm1, mm7 */ pnx_mm[1] = mmx_packssdw(pnx_mm[1], pnx_mm[7]); }
    { /* psubw mm4, mm0 */ pnx_mm[4] = mmx_psubw(pnx_mm[4], pnx_mm[0]); }
    { /* movq mm7, qword ptr [0x10349ad8] */ uint32_t A = 0x10349ad8u; pnx_mm[7] = pnx_ld64(A); }
    { /* movq mm2, mm4 */ pnx_mm[2] = pnx_mm[4]; }
    { /* punpcklwd mm4, dword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[4] = mmx_punpcklwd(pnx_mm[4], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* paddw mm3, mm6 */ pnx_mm[3] = mmx_paddw(pnx_mm[3], pnx_mm[6]); }
    { /* pmaddwd mm4, mm7 */ pnx_mm[4] = mmx_pmaddwd(pnx_mm[4], pnx_mm[7]); }
    { /* punpckhwd mm2, qword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[2] = mmx_punpckhwd(pnx_mm[2], pnx_ld64(A)); }
    { /* pmaddwd mm2, mm7 */ pnx_mm[2] = mmx_pmaddwd(pnx_mm[2], pnx_mm[7]); }
    { /* movq mm7, qword ptr [0x10349af0] */ uint32_t A = 0x10349af0u; pnx_mm[7] = pnx_ld64(A); }
    { /* psrad mm4, 8 */ pnx_mm[4] = mmx_psrad(pnx_mm[4], (uint64_t)0x8u); }
    { /* psrad mm2, 8 */ pnx_mm[2] = mmx_psrad(pnx_mm[2], (uint64_t)0x8u); }
    { /* packssdw mm4, mm2 */ pnx_mm[4] = mmx_packssdw(pnx_mm[4], pnx_mm[2]); }
    { /* movq mm2, mm3 */ pnx_mm[2] = pnx_mm[3]; }
    { /* punpcklwd mm3, dword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[3] = mmx_punpcklwd(pnx_mm[3], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* pmaddwd mm3, mm7 */ pnx_mm[3] = mmx_pmaddwd(pnx_mm[3], pnx_mm[7]); }
    { /* punpckhwd mm2, qword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[2] = mmx_punpckhwd(pnx_mm[2], pnx_ld64(A)); }
    { /* pmaddwd mm2, mm7 */ pnx_mm[2] = mmx_pmaddwd(pnx_mm[2], pnx_mm[7]); }
    { /* movq mm7, qword ptr [0x10349ae8] */ uint32_t A = 0x10349ae8u; pnx_mm[7] = pnx_ld64(A); }
    { /* psrad mm3, 8 */ pnx_mm[3] = mmx_psrad(pnx_mm[3], (uint64_t)0x8u); }
    { /* psrad mm2, 8 */ pnx_mm[2] = mmx_psrad(pnx_mm[2], (uint64_t)0x8u); }
    { /* packssdw mm3, mm2 */ pnx_mm[3] = mmx_packssdw(pnx_mm[3], pnx_mm[2]); }
    { /* movq mm2, mm6 */ pnx_mm[2] = pnx_mm[6]; }
    { /* punpcklwd mm6, dword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[6] = mmx_punpcklwd(pnx_mm[6], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* pmaddwd mm6, mm7 */ pnx_mm[6] = mmx_pmaddwd(pnx_mm[6], pnx_mm[7]); }
    { /* punpckhwd mm2, qword ptr [0x10349af8] */ uint32_t A = 0x10349af8u; pnx_mm[2] = mmx_punpckhwd(pnx_mm[2], pnx_ld64(A)); }
    { /* pmaddwd mm2, mm7 */ pnx_mm[2] = mmx_pmaddwd(pnx_mm[2], pnx_mm[7]); }
    { /* movq mm0, qword ptr [esi + 0x28] */ uint32_t A = arg2 + 0x28u; pnx_mm[0] = pnx_ld64(A); }
    { /* psrad mm6, 8 */ pnx_mm[6] = mmx_psrad(pnx_mm[6], (uint64_t)0x8u); }
    { /* movq mm7, qword ptr [esp + 0x1c] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-8)); pnx_mm[7] = pnx_ld64(A); }
    { /* psrad mm2, 8 */ pnx_mm[2] = mmx_psrad(pnx_mm[2], (uint64_t)0x8u); }
    { /* packssdw mm6, mm2 */ pnx_mm[6] = mmx_packssdw(pnx_mm[6], pnx_mm[2]); }
    { /* movq mm2, mm5 */ pnx_mm[2] = pnx_mm[5]; }
    { /* psubw mm6, mm3 */ pnx_mm[6] = mmx_psubw(pnx_mm[6], pnx_mm[3]); }
    { /* paddw mm3, mm1 */ pnx_mm[3] = mmx_paddw(pnx_mm[3], pnx_mm[1]); }
    { /* psubw mm3, mm2 */ pnx_mm[3] = mmx_psubw(pnx_mm[3], pnx_mm[2]); }
    { /* movq mm1, mm0 */ pnx_mm[1] = pnx_mm[0]; }
    { /* psubw mm4, mm3 */ pnx_mm[4] = mmx_psubw(pnx_mm[4], pnx_mm[3]); }
    { /* paddw mm0, mm5 */ pnx_mm[0] = mmx_paddw(pnx_mm[0], pnx_mm[5]); }
    { /* movq mm2, qword ptr [esi + 0x68] */ uint32_t A = arg2 + 0x68u; pnx_mm[2] = pnx_ld64(A); }
    { /* paddw mm6, mm4 */ pnx_mm[6] = mmx_paddw(pnx_mm[6], pnx_mm[4]); }
    { /* movq qword ptr [esi + 8], mm0 */ uint32_t A = arg2 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* psubw mm1, mm5 */ pnx_mm[1] = mmx_psubw(pnx_mm[1], pnx_mm[5]); }
    { /* movq mm5, mm7 */ pnx_mm[5] = pnx_mm[7]; }
    { /* psubw mm7, mm6 */ pnx_mm[7] = mmx_psubw(pnx_mm[7], pnx_mm[6]); }
    { /* paddw mm5, mm6 */ pnx_mm[5] = mmx_paddw(pnx_mm[5], pnx_mm[6]); }
    { /* movq mm6, mm3 */ pnx_mm[6] = pnx_mm[3]; }
    { /* movq mm0, qword ptr [esi + 0x48] */ uint32_t A = arg2 + 0x48u; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm3, mm2 */ pnx_mm[3] = pnx_mm[2]; }
    { /* movq qword ptr [esi + 0x38], mm7 */ uint32_t A = arg2 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
    { /* psubw mm3, mm6 */ pnx_mm[3] = mmx_psubw(pnx_mm[3], pnx_mm[6]); }
    { /* paddw mm2, mm6 */ pnx_mm[2] = mmx_paddw(pnx_mm[2], pnx_mm[6]); }
    { /* movq mm6, mm0 */ pnx_mm[6] = pnx_mm[0]; }
    { /* movq qword ptr [esi + 0x18], mm2 */ uint32_t A = arg2 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* paddw mm0, mm4 */ pnx_mm[0] = mmx_paddw(pnx_mm[0], pnx_mm[4]); }
    { /* psubw mm6, mm4 */ pnx_mm[6] = mmx_psubw(pnx_mm[6], pnx_mm[4]); }
    { /* movq qword ptr [esi + 0x28], mm0 */ uint32_t A = arg2 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    t1 = xi_ld32(XI_PTR(unsigned char *, arg4) + (16));
    { /* movq mm0, mm5 */ pnx_mm[0] = pnx_mm[5]; }
    { /* punpcklwd mm5, mm6 */ pnx_mm[5] = mmx_punpcklwd(pnx_mm[5], pnx_mm[6]); }
    { /* punpckhwd mm0, mm6 */ pnx_mm[0] = mmx_punpckhwd(pnx_mm[0], pnx_mm[6]); }
    { /* movq mm2, mm3 */ pnx_mm[2] = pnx_mm[3]; }
    { /* movq mm6, qword ptr [esi] */ uint32_t A = arg2; pnx_mm[6] = pnx_ld64(A); }
    { /* punpcklwd mm3, mm1 */ pnx_mm[3] = mmx_punpcklwd(pnx_mm[3], pnx_mm[1]); }
    { /* movq mm7, qword ptr [esi + 0x10] */ uint32_t A = arg2 + 0x10u; pnx_mm[7] = pnx_ld64(A); }
    { /* punpckhwd mm2, mm1 */ pnx_mm[2] = mmx_punpckhwd(pnx_mm[2], pnx_mm[1]); }
    { /* movq mm4, mm5 */ pnx_mm[4] = pnx_mm[5]; }
    { /* punpckldq mm5, mm3 */ pnx_mm[5] = mmx_punpckldq(pnx_mm[5], pnx_mm[3]); }
    { /* psrlw mm5, 5 */ pnx_mm[5] = mmx_psrlw(pnx_mm[5], (uint64_t)0x5u); }
    eax = in_eax;
    { /* movd eax, mm5 */ eax = (uint32_t)((uint32_t)pnx_mm[5]); }
    t2 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t1 + 4u), (uint8_t)((uint8_t)t2));
    { /* psrlq mm5, 0x10 */ pnx_mm[5] = mmx_psrlq(pnx_mm[5], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t2;
    { /* movd eax, mm5 */ eax = (uint32_t)((uint32_t)pnx_mm[5]); }
    t3 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t1 + 5u), (uint8_t)((uint8_t)t3));
    { /* psrlq mm5, 0x10 */ pnx_mm[5] = mmx_psrlq(pnx_mm[5], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t3;
    { /* movd eax, mm5 */ eax = (uint32_t)((uint32_t)pnx_mm[5]); }
    t4 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t1 + 6u), (uint8_t)((uint8_t)t4));
    { /* psrlq mm5, 0x10 */ pnx_mm[5] = mmx_psrlq(pnx_mm[5], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t4;
    { /* movd eax, mm5 */ eax = (uint32_t)((uint32_t)pnx_mm[5]); }
    t5 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t1 + 7u), (uint8_t)((uint8_t)t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg4) + (20));
    { /* punpckhdq mm4, mm3 */ pnx_mm[4] = mmx_punpckhdq(pnx_mm[4], pnx_mm[3]); }
    { /* movq mm3, mm0 */ pnx_mm[3] = pnx_mm[0]; }
    { /* punpckldq mm0, mm2 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[2]); }
    { /* psrlw mm4, 5 */ pnx_mm[4] = mmx_psrlw(pnx_mm[4], (uint64_t)0x5u); }
    eax = (eax & 0x300u) | t5;
    { /* movd eax, mm4 */ eax = (uint32_t)((uint32_t)pnx_mm[4]); }
    t7 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t6 + 4u), (uint8_t)((uint8_t)t7));
    { /* psrlq mm4, 0x10 */ pnx_mm[4] = mmx_psrlq(pnx_mm[4], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t7;
    { /* movd eax, mm4 */ eax = (uint32_t)((uint32_t)pnx_mm[4]); }
    t8 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t6 + 5u), (uint8_t)((uint8_t)t8));
    { /* psrlq mm4, 0x10 */ pnx_mm[4] = mmx_psrlq(pnx_mm[4], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t8;
    { /* movd eax, mm4 */ eax = (uint32_t)((uint32_t)pnx_mm[4]); }
    t9 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t6 + 6u), (uint8_t)((uint8_t)t9));
    { /* psrlq mm4, 0x10 */ pnx_mm[4] = mmx_psrlq(pnx_mm[4], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t9;
    { /* movd eax, mm4 */ eax = (uint32_t)((uint32_t)pnx_mm[4]); }
    t10 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t6 + 7u), (uint8_t)((uint8_t)t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, arg4) + (24));
    { /* punpckhdq mm3, mm2 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[2]); }
    { /* psrlw mm0, 5 */ pnx_mm[0] = mmx_psrlw(pnx_mm[0], (uint64_t)0x5u); }
    eax = (eax & 0x300u) | t10;
    { /* movd eax, mm0 */ eax = (uint32_t)((uint32_t)pnx_mm[0]); }
    t12 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t11 + 4u), (uint8_t)((uint8_t)t12));
    { /* psrlq mm0, 0x10 */ pnx_mm[0] = mmx_psrlq(pnx_mm[0], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t12;
    { /* movd eax, mm0 */ eax = (uint32_t)((uint32_t)pnx_mm[0]); }
    t13 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t11 + 5u), (uint8_t)((uint8_t)t13));
    { /* psrlq mm0, 0x10 */ pnx_mm[0] = mmx_psrlq(pnx_mm[0], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t13;
    { /* movd eax, mm0 */ eax = (uint32_t)((uint32_t)pnx_mm[0]); }
    t14 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t11 + 6u), (uint8_t)((uint8_t)t14));
    { /* psrlq mm0, 0x10 */ pnx_mm[0] = mmx_psrlq(pnx_mm[0], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t14;
    { /* movd eax, mm0 */ eax = (uint32_t)((uint32_t)pnx_mm[0]); }
    t15 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t11 + 7u), (uint8_t)((uint8_t)t15));
    t16 = xi_ld32(XI_PTR(unsigned char *, arg4) + (28));
    { /* movq mm5, mm6 */ pnx_mm[5] = pnx_mm[6]; }
    { /* psrlw mm3, 5 */ pnx_mm[3] = mmx_psrlw(pnx_mm[3], (uint64_t)0x5u); }
    eax = (eax & 0x300u) | t15;
    { /* movd eax, mm3 */ eax = (uint32_t)((uint32_t)pnx_mm[3]); }
    t17 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t16 + 4u), (uint8_t)((uint8_t)t17));
    { /* psrlq mm3, 0x10 */ pnx_mm[3] = mmx_psrlq(pnx_mm[3], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t17;
    { /* movd eax, mm3 */ eax = (uint32_t)((uint32_t)pnx_mm[3]); }
    t18 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t16 + 5u), (uint8_t)((uint8_t)t18));
    { /* psrlq mm3, 0x10 */ pnx_mm[3] = mmx_psrlq(pnx_mm[3], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t18;
    { /* movd eax, mm3 */ eax = (uint32_t)((uint32_t)pnx_mm[3]); }
    t19 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t16 + 6u), (uint8_t)((uint8_t)t19));
    { /* psrlq mm3, 0x10 */ pnx_mm[3] = mmx_psrlq(pnx_mm[3], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t19;
    { /* movd eax, mm3 */ eax = (uint32_t)((uint32_t)pnx_mm[3]); }
    t20 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t16 + 7u), (uint8_t)((uint8_t)t20));
    { /* punpcklwd mm6, mm7 */ pnx_mm[6] = mmx_punpcklwd(pnx_mm[6], pnx_mm[7]); }
    t21 = xi_ld32(XI_PTR(unsigned char *, arg4) + (0));
    { /* movq mm4, qword ptr [esi + 0x30] */ uint32_t A = arg2 + 0x30u; pnx_mm[4] = pnx_ld64(A); }
    { /* punpckhwd mm5, mm7 */ pnx_mm[5] = mmx_punpckhwd(pnx_mm[5], pnx_mm[7]); }
    { /* movq mm7, qword ptr [esi + 0x20] */ uint32_t A = arg2 + 0x20u; pnx_mm[7] = pnx_ld64(A); }
    { /* movq mm2, mm6 */ pnx_mm[2] = pnx_mm[6]; }
    { /* movq mm3, mm7 */ pnx_mm[3] = pnx_mm[7]; }
    { /* punpcklwd mm7, mm4 */ pnx_mm[7] = mmx_punpcklwd(pnx_mm[7], pnx_mm[4]); }
    { /* punpckhwd mm3, mm4 */ pnx_mm[3] = mmx_punpckhwd(pnx_mm[3], pnx_mm[4]); }
    { /* movq mm4, mm5 */ pnx_mm[4] = pnx_mm[5]; }
    { /* movq mm1, mm5 */ pnx_mm[1] = pnx_mm[5]; }
    { /* punpckldq mm6, mm7 */ pnx_mm[6] = mmx_punpckldq(pnx_mm[6], pnx_mm[7]); }
    { /* psrlw mm6, 5 */ pnx_mm[6] = mmx_psrlw(pnx_mm[6], (uint64_t)0x5u); }
    eax = (eax & 0x300u) | t20;
    { /* movd eax, mm6 */ eax = (uint32_t)((uint32_t)pnx_mm[6]); }
    t22 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t21), (uint8_t)((uint8_t)t22));
    { /* psrlq mm6, 0x10 */ pnx_mm[6] = mmx_psrlq(pnx_mm[6], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t22;
    { /* movd eax, mm6 */ eax = (uint32_t)((uint32_t)pnx_mm[6]); }
    t23 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t21 + 1u), (uint8_t)((uint8_t)t23));
    { /* psrlq mm6, 0x10 */ pnx_mm[6] = mmx_psrlq(pnx_mm[6], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t23;
    { /* movd eax, mm6 */ eax = (uint32_t)((uint32_t)pnx_mm[6]); }
    t24 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t21 + 2u), (uint8_t)((uint8_t)t24));
    { /* psrlq mm6, 0x10 */ pnx_mm[6] = mmx_psrlq(pnx_mm[6], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t24;
    { /* movd eax, mm6 */ eax = (uint32_t)((uint32_t)pnx_mm[6]); }
    t25 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t21 + 3u), (uint8_t)((uint8_t)t25));
    t26 = xi_ld32(XI_PTR(unsigned char *, arg4) + (4));
    { /* punpckhdq mm2, mm7 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[7]); }
    { /* psrlw mm2, 5 */ pnx_mm[2] = mmx_psrlw(pnx_mm[2], (uint64_t)0x5u); }
    eax = (eax & 0x300u) | t25;
    { /* movd eax, mm2 */ eax = (uint32_t)((uint32_t)pnx_mm[2]); }
    t27 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t26), (uint8_t)((uint8_t)t27));
    { /* psrlq mm2, 0x10 */ pnx_mm[2] = mmx_psrlq(pnx_mm[2], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t27;
    { /* movd eax, mm2 */ eax = (uint32_t)((uint32_t)pnx_mm[2]); }
    t28 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t26 + 1u), (uint8_t)((uint8_t)t28));
    { /* psrlq mm2, 0x10 */ pnx_mm[2] = mmx_psrlq(pnx_mm[2], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t28;
    { /* movd eax, mm2 */ eax = (uint32_t)((uint32_t)pnx_mm[2]); }
    t29 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t26 + 2u), (uint8_t)((uint8_t)t29));
    { /* psrlq mm2, 0x10 */ pnx_mm[2] = mmx_psrlq(pnx_mm[2], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t29;
    { /* movd eax, mm2 */ eax = (uint32_t)((uint32_t)pnx_mm[2]); }
    t30 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t26 + 3u), (uint8_t)((uint8_t)t30));
    t31 = xi_ld32(XI_PTR(unsigned char *, arg4) + (8));
    { /* punpckldq mm5, mm3 */ pnx_mm[5] = mmx_punpckldq(pnx_mm[5], pnx_mm[3]); }
    { /* psrlw mm5, 5 */ pnx_mm[5] = mmx_psrlw(pnx_mm[5], (uint64_t)0x5u); }
    eax = (eax & 0x300u) | t30;
    { /* movd eax, mm5 */ eax = (uint32_t)((uint32_t)pnx_mm[5]); }
    t32 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t31), (uint8_t)((uint8_t)t32));
    { /* psrlq mm5, 0x10 */ pnx_mm[5] = mmx_psrlq(pnx_mm[5], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t32;
    { /* movd eax, mm5 */ eax = (uint32_t)((uint32_t)pnx_mm[5]); }
    t33 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t31 + 1u), (uint8_t)((uint8_t)t33));
    { /* psrlq mm5, 0x10 */ pnx_mm[5] = mmx_psrlq(pnx_mm[5], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t33;
    { /* movd eax, mm5 */ eax = (uint32_t)((uint32_t)pnx_mm[5]); }
    t34 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t31 + 2u), (uint8_t)((uint8_t)t34));
    { /* psrlq mm5, 0x10 */ pnx_mm[5] = mmx_psrlq(pnx_mm[5], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t34;
    { /* movd eax, mm5 */ eax = (uint32_t)((uint32_t)pnx_mm[5]); }
    t35 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t31 + 3u), (uint8_t)((uint8_t)t35));
    t36 = xi_ld32(XI_PTR(unsigned char *, arg4) + (12));
    { /* punpckhdq mm1, mm3 */ pnx_mm[1] = mmx_punpckhdq(pnx_mm[1], pnx_mm[3]); }
    { /* psrlw mm1, 5 */ pnx_mm[1] = mmx_psrlw(pnx_mm[1], (uint64_t)0x5u); }
    eax = (eax & 0x300u) | t35;
    { /* movd eax, mm1 */ eax = (uint32_t)((uint32_t)pnx_mm[1]); }
    t37 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t36), (uint8_t)((uint8_t)t37));
    { /* psrlq mm1, 0x10 */ pnx_mm[1] = mmx_psrlq(pnx_mm[1], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t37;
    { /* movd eax, mm1 */ eax = (uint32_t)((uint32_t)pnx_mm[1]); }
    t38 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t36 + 1u), (uint8_t)((uint8_t)t38));
    { /* psrlq mm1, 0x10 */ pnx_mm[1] = mmx_psrlq(pnx_mm[1], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t38;
    { /* movd eax, mm1 */ eax = (uint32_t)((uint32_t)pnx_mm[1]); }
    t39 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t36 + 2u), (uint8_t)((uint8_t)t39));
    { /* psrlq mm1, 0x10 */ pnx_mm[1] = mmx_psrlq(pnx_mm[1], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t39;
    { /* movd eax, mm1 */ eax = (uint32_t)((uint32_t)pnx_mm[1]); }
    t40 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t36 + 3u), (uint8_t)((uint8_t)t40));
    t41 = xi_ld32(XI_PTR(unsigned char *, arg4) + (16));
    { /* movq mm0, qword ptr [esi + 8] */ uint32_t A = arg2 + 8u; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esi + 0x18] */ uint32_t A = arg2 + 0x18u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
    { /* movq mm3, qword ptr [esi + 0x28] */ uint32_t A = arg2 + 0x28u; pnx_mm[3] = pnx_ld64(A); }
    { /* punpcklwd mm0, mm1 */ pnx_mm[0] = mmx_punpcklwd(pnx_mm[0], pnx_mm[1]); }
    { /* punpckhwd mm2, mm1 */ pnx_mm[2] = mmx_punpckhwd(pnx_mm[2], pnx_mm[1]); }
    { /* movq mm4, mm3 */ pnx_mm[4] = pnx_mm[3]; }
    { /* movq mm1, qword ptr [esi + 0x38] */ uint32_t A = arg2 + 0x38u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm5, mm2 */ pnx_mm[5] = pnx_mm[2]; }
    { /* punpcklwd mm3, mm1 */ pnx_mm[3] = mmx_punpcklwd(pnx_mm[3], pnx_mm[1]); }
    { /* punpckhwd mm4, mm1 */ pnx_mm[4] = mmx_punpckhwd(pnx_mm[4], pnx_mm[1]); }
    { /* movq mm1, mm0 */ pnx_mm[1] = pnx_mm[0]; }
    { /* punpckldq mm0, mm3 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[3]); }
    { /* punpckhdq mm1, mm3 */ pnx_mm[1] = mmx_punpckhdq(pnx_mm[1], pnx_mm[3]); }
    { /* movq mm3, qword ptr [esi + 0x40] */ uint32_t A = arg2 + 0x40u; pnx_mm[3] = pnx_ld64(A); }
    { /* psrlw mm0, 5 */ pnx_mm[0] = mmx_psrlw(pnx_mm[0], (uint64_t)0x5u); }
    eax = (eax & 0x300u) | t40;
    { /* movd eax, mm0 */ eax = (uint32_t)((uint32_t)pnx_mm[0]); }
    t42 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t41), (uint8_t)((uint8_t)t42));
    { /* psrlq mm0, 0x10 */ pnx_mm[0] = mmx_psrlq(pnx_mm[0], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t42;
    { /* movd eax, mm0 */ eax = (uint32_t)((uint32_t)pnx_mm[0]); }
    t43 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t41 + 1u), (uint8_t)((uint8_t)t43));
    { /* psrlq mm0, 0x10 */ pnx_mm[0] = mmx_psrlq(pnx_mm[0], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t43;
    { /* movd eax, mm0 */ eax = (uint32_t)((uint32_t)pnx_mm[0]); }
    t44 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t41 + 2u), (uint8_t)((uint8_t)t44));
    { /* psrlq mm0, 0x10 */ pnx_mm[0] = mmx_psrlq(pnx_mm[0], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t44;
    { /* movd eax, mm0 */ eax = (uint32_t)((uint32_t)pnx_mm[0]); }
    t45 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t41 + 3u), (uint8_t)((uint8_t)t45));
    t46 = xi_ld32(XI_PTR(unsigned char *, arg4) + (20));
    { /* punpckldq mm2, mm4 */ pnx_mm[2] = mmx_punpckldq(pnx_mm[2], pnx_mm[4]); }
    { /* punpckhdq mm5, mm4 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[4]); }
    { /* movq mm4, qword ptr [esi + 0x50] */ uint32_t A = arg2 + 0x50u; pnx_mm[4] = pnx_ld64(A); }
    { /* psrlw mm1, 5 */ pnx_mm[1] = mmx_psrlw(pnx_mm[1], (uint64_t)0x5u); }
    eax = (eax & 0x300u) | t45;
    { /* movd eax, mm1 */ eax = (uint32_t)((uint32_t)pnx_mm[1]); }
    t47 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t46), (uint8_t)((uint8_t)t47));
    { /* psrlq mm1, 0x10 */ pnx_mm[1] = mmx_psrlq(pnx_mm[1], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t47;
    { /* movd eax, mm1 */ eax = (uint32_t)((uint32_t)pnx_mm[1]); }
    t48 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t46 + 1u), (uint8_t)((uint8_t)t48));
    { /* psrlq mm1, 0x10 */ pnx_mm[1] = mmx_psrlq(pnx_mm[1], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t48;
    { /* movd eax, mm1 */ eax = (uint32_t)((uint32_t)pnx_mm[1]); }
    t49 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t46 + 2u), (uint8_t)((uint8_t)t49));
    { /* psrlq mm1, 0x10 */ pnx_mm[1] = mmx_psrlq(pnx_mm[1], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t49;
    { /* movd eax, mm1 */ eax = (uint32_t)((uint32_t)pnx_mm[1]); }
    t50 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t46 + 3u), (uint8_t)((uint8_t)t50));
    t51 = xi_ld32(XI_PTR(unsigned char *, arg4) + (24));
    { /* movq mm0, qword ptr [esi + 0x60] */ uint32_t A = arg2 + 0x60u; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, mm3 */ pnx_mm[1] = pnx_mm[3]; }
    { /* punpcklwd mm3, mm4 */ pnx_mm[3] = mmx_punpcklwd(pnx_mm[3], pnx_mm[4]); }
    { /* punpckhwd mm1, mm4 */ pnx_mm[1] = mmx_punpckhwd(pnx_mm[1], pnx_mm[4]); }
    { /* movq mm4, qword ptr [esi + 0x70] */ uint32_t A = arg2 + 0x70u; pnx_mm[4] = pnx_ld64(A); }
    { /* psrlw mm2, 5 */ pnx_mm[2] = mmx_psrlw(pnx_mm[2], (uint64_t)0x5u); }
    eax = (eax & 0x300u) | t50;
    { /* movd eax, mm2 */ eax = (uint32_t)((uint32_t)pnx_mm[2]); }
    t52 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t51), (uint8_t)((uint8_t)t52));
    { /* psrlq mm2, 0x10 */ pnx_mm[2] = mmx_psrlq(pnx_mm[2], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t52;
    { /* movd eax, mm2 */ eax = (uint32_t)((uint32_t)pnx_mm[2]); }
    t53 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t51 + 1u), (uint8_t)((uint8_t)t53));
    { /* psrlq mm2, 0x10 */ pnx_mm[2] = mmx_psrlq(pnx_mm[2], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t53;
    { /* movd eax, mm2 */ eax = (uint32_t)((uint32_t)pnx_mm[2]); }
    t54 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t51 + 2u), (uint8_t)((uint8_t)t54));
    { /* psrlq mm2, 0x10 */ pnx_mm[2] = mmx_psrlq(pnx_mm[2], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t54;
    { /* movd eax, mm2 */ eax = (uint32_t)((uint32_t)pnx_mm[2]); }
    t55 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t51 + 3u), (uint8_t)((uint8_t)t55));
    t56 = xi_ld32(XI_PTR(unsigned char *, arg4) + (28));
    { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
    { /* psrlw mm5, 5 */ pnx_mm[5] = mmx_psrlw(pnx_mm[5], (uint64_t)0x5u); }
    eax = (eax & 0x300u) | t55;
    { /* movd eax, mm5 */ eax = (uint32_t)((uint32_t)pnx_mm[5]); }
    t57 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t56), (uint8_t)((uint8_t)t57));
    { /* psrlq mm5, 0x10 */ pnx_mm[5] = mmx_psrlq(pnx_mm[5], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t57;
    { /* movd eax, mm5 */ eax = (uint32_t)((uint32_t)pnx_mm[5]); }
    t58 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t56 + 1u), (uint8_t)((uint8_t)t58));
    { /* psrlq mm5, 0x10 */ pnx_mm[5] = mmx_psrlq(pnx_mm[5], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t58;
    { /* movd eax, mm5 */ eax = (uint32_t)((uint32_t)pnx_mm[5]); }
    t59 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t56 + 2u), (uint8_t)((uint8_t)t59));
    { /* psrlq mm5, 0x10 */ pnx_mm[5] = mmx_psrlq(pnx_mm[5], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t59;
    { /* movd eax, mm5 */ eax = (uint32_t)((uint32_t)pnx_mm[5]); }
    t60 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t56 + 3u), (uint8_t)((uint8_t)t60));
    { /* punpcklwd mm0, mm4 */ pnx_mm[0] = mmx_punpcklwd(pnx_mm[0], pnx_mm[4]); }
    { /* punpckhwd mm2, mm4 */ pnx_mm[2] = mmx_punpckhwd(pnx_mm[2], pnx_mm[4]); }
    { /* movq mm4, mm3 */ pnx_mm[4] = pnx_mm[3]; }
    { /* movq mm5, mm1 */ pnx_mm[5] = pnx_mm[1]; }
    { /* punpckldq mm3, mm0 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[0]); }
    t61 = xi_ld32(XI_PTR(unsigned char *, arg4) + (0));
    { /* psrlw mm3, 5 */ pnx_mm[3] = mmx_psrlw(pnx_mm[3], (uint64_t)0x5u); }
    eax = (eax & 0x300u) | t60;
    { /* movd eax, mm3 */ eax = (uint32_t)((uint32_t)pnx_mm[3]); }
    t62 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t61 + 4u), (uint8_t)((uint8_t)t62));
    { /* psrlq mm3, 0x10 */ pnx_mm[3] = mmx_psrlq(pnx_mm[3], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t62;
    { /* movd eax, mm3 */ eax = (uint32_t)((uint32_t)pnx_mm[3]); }
    t63 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t61 + 5u), (uint8_t)((uint8_t)t63));
    { /* psrlq mm3, 0x10 */ pnx_mm[3] = mmx_psrlq(pnx_mm[3], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t63;
    { /* movd eax, mm3 */ eax = (uint32_t)((uint32_t)pnx_mm[3]); }
    t64 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t61 + 6u), (uint8_t)((uint8_t)t64));
    { /* psrlq mm3, 0x10 */ pnx_mm[3] = mmx_psrlq(pnx_mm[3], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t64;
    { /* movd eax, mm3 */ eax = (uint32_t)((uint32_t)pnx_mm[3]); }
    t65 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t61 + 7u), (uint8_t)((uint8_t)t65));
    t66 = xi_ld32(XI_PTR(unsigned char *, arg4) + (4));
    { /* punpckhdq mm4, mm0 */ pnx_mm[4] = mmx_punpckhdq(pnx_mm[4], pnx_mm[0]); }
    { /* psrlw mm4, 5 */ pnx_mm[4] = mmx_psrlw(pnx_mm[4], (uint64_t)0x5u); }
    eax = (eax & 0x300u) | t65;
    { /* movd eax, mm4 */ eax = (uint32_t)((uint32_t)pnx_mm[4]); }
    t67 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t66 + 4u), (uint8_t)((uint8_t)t67));
    { /* psrlq mm4, 0x10 */ pnx_mm[4] = mmx_psrlq(pnx_mm[4], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t67;
    { /* movd eax, mm4 */ eax = (uint32_t)((uint32_t)pnx_mm[4]); }
    t68 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t66 + 5u), (uint8_t)((uint8_t)t68));
    { /* psrlq mm4, 0x10 */ pnx_mm[4] = mmx_psrlq(pnx_mm[4], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t68;
    { /* movd eax, mm4 */ eax = (uint32_t)((uint32_t)pnx_mm[4]); }
    t69 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t66 + 6u), (uint8_t)((uint8_t)t69));
    { /* psrlq mm4, 0x10 */ pnx_mm[4] = mmx_psrlq(pnx_mm[4], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t69;
    { /* movd eax, mm4 */ eax = (uint32_t)((uint32_t)pnx_mm[4]); }
    t70 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t66 + 7u), (uint8_t)((uint8_t)t70));
    t71 = xi_ld32(XI_PTR(unsigned char *, arg4) + (8));
    { /* punpckldq mm1, mm2 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[2]); }
    { /* psrlw mm1, 5 */ pnx_mm[1] = mmx_psrlw(pnx_mm[1], (uint64_t)0x5u); }
    eax = (eax & 0x300u) | t70;
    { /* movd eax, mm1 */ eax = (uint32_t)((uint32_t)pnx_mm[1]); }
    t72 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t71 + 4u), (uint8_t)((uint8_t)t72));
    { /* psrlq mm1, 0x10 */ pnx_mm[1] = mmx_psrlq(pnx_mm[1], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t72;
    { /* movd eax, mm1 */ eax = (uint32_t)((uint32_t)pnx_mm[1]); }
    t73 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t71 + 5u), (uint8_t)((uint8_t)t73));
    { /* psrlq mm1, 0x10 */ pnx_mm[1] = mmx_psrlq(pnx_mm[1], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t73;
    { /* movd eax, mm1 */ eax = (uint32_t)((uint32_t)pnx_mm[1]); }
    t74 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t71 + 6u), (uint8_t)((uint8_t)t74));
    { /* psrlq mm1, 0x10 */ pnx_mm[1] = mmx_psrlq(pnx_mm[1], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t74;
    { /* movd eax, mm1 */ eax = (uint32_t)((uint32_t)pnx_mm[1]); }
    t75 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t71 + 7u), (uint8_t)((uint8_t)t75));
    t76 = xi_ld32(XI_PTR(unsigned char *, arg4) + (12));
    { /* punpckhdq mm5, mm2 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[2]); }
    { /* psrlw mm5, 5 */ pnx_mm[5] = mmx_psrlw(pnx_mm[5], (uint64_t)0x5u); }
    eax = (eax & 0x300u) | t75;
    { /* movd eax, mm5 */ eax = (uint32_t)((uint32_t)pnx_mm[5]); }
    t77 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t76 + 4u), (uint8_t)((uint8_t)t77));
    { /* psrlq mm5, 0x10 */ pnx_mm[5] = mmx_psrlq(pnx_mm[5], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t77;
    { /* movd eax, mm5 */ eax = (uint32_t)((uint32_t)pnx_mm[5]); }
    t78 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t76 + 5u), (uint8_t)((uint8_t)t78));
    { /* psrlq mm5, 0x10 */ pnx_mm[5] = mmx_psrlq(pnx_mm[5], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t78;
    { /* movd eax, mm5 */ eax = (uint32_t)((uint32_t)pnx_mm[5]); }
    t79 = xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)));
    xi_st8(XI_PTR(unsigned char *, arg5 + t76 + 6u), (uint8_t)((uint8_t)t79));
    { /* psrlq mm5, 0x10 */ pnx_mm[5] = mmx_psrlq(pnx_mm[5], (uint64_t)0x10u); }
    eax = (eax & 0x300u) | t79;
    { /* movd eax, mm5 */ eax = (uint32_t)((uint32_t)pnx_mm[5]); }
    xi_st8(XI_PTR(unsigned char *, arg5 + t76 + 7u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg6 + (eax & 0x3ffu)))));
    { /* emms  */  }
    return (uint32_t)(eax);
}
