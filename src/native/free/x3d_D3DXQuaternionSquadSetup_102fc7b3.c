/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fc7b3.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXQuaternionSquadSetup_102fc7b3.h"
#include "a_acos_1030a000.h"
#include "a_cos_1030a5e0.h"
#include "a_sin_1030a700.h"
#include "pnx_simd.h"

uint32_t x3d_D3DXQuaternionSquadSetup(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xb0u;
uint32_t eax = in_eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_4;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    const unsigned char *sp1 = pnx_sp0 + (-168);
;
    switch (pnx_entry)
    {
    case 0x102fc876u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102fc876;
    case 0x102fc88fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102fc88f;
    case 0x102fc896u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102fc896;
    case 0x102fc8b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102fc8b0;
    case 0x102fc912u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102fc912;
    case 0x102fc929u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102fc929;
    case 0x102fcae3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102fcae3;
    case 0x102fcb32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_ebx; goto E_102fcb32;
    case 0x102fcb51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102fcb51;
    case 0x102fcb90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102fcb90;
    case 0x102fcbdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_ebx; goto E_102fcbdf;
    case 0x102fcbfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102fcbfe;
    case 0x102fccd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102fccd5;
    case 0x102fcce0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102fcce0;
    case 0x102fcf4bu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102fcf4b;
    case 0x102fcf9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102fcf9a;
    case 0x102fcfb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102fcfb9;
    case 0x102fcff8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102fcff8;
    case 0x102fd047u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102fd047;
    case 0x102fd066u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102fd066;
    case 0x102fd136u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102fd136;
    case 0x102fd141u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102fd141;
    default: break;
    }
E_102fc7b3:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    { /* movq mm0, qword ptr [edx] */ uint32_t A = arg4; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [edx + 8] */ uint32_t A = arg4 + 8u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
    { /* movq mm3, mm1 */ pnx_mm[3] = pnx_mm[1]; }
    { /* movq qword ptr [esp], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-168)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq qword ptr [esp + 8], mm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-160)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* movq mm4, qword ptr [ecx] */ uint32_t A = arg5; pnx_mm[4] = pnx_ld64(A); }
    { /* movq mm5, qword ptr [ecx + 8] */ uint32_t A = arg5 + 8u; pnx_mm[5] = pnx_ld64(A); }
    { /* movq qword ptr [esp + 0x10], mm4 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-152)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* pfadd mm0, mm4 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[4]); }
    { /* movq qword ptr [esp + 0x18], mm5 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-144)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[5])); }
    { /* pfadd mm1, mm5 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[5]); }
    { /* pfsub mm2, mm4 */ pnx_mm[2] = n3d_pfsub(pnx_mm[2], pnx_mm[4]); }
    { /* pfmul mm0, mm0 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[0]); }
    { /* pfsub mm3, mm5 */ pnx_mm[3] = n3d_pfsub(pnx_mm[3], pnx_mm[5]); }
    { /* pfmul mm1, mm1 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[1]); }
    { /* pfmul mm2, mm2 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[2]); }
    { /* pfmul mm3, mm3 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[3]); }
    { /* pfadd mm0, mm1 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[1]); }
    { /* pfadd mm2, mm3 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[3]); }
    { /* movq mm6, qword ptr [edx] */ uint32_t A = arg6; pnx_mm[6] = pnx_ld64(A); }
    { /* movq mm7, qword ptr [edx + 8] */ uint32_t A = arg6 + 8u; pnx_mm[7] = pnx_ld64(A); }
    { /* movq qword ptr [esp + 0x20], mm6 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-136)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[6])); }
    { /* movq qword ptr [esp + 0x28], mm7 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
    { /* movq mm1, mm4 */ pnx_mm[1] = pnx_mm[4]; }
    { /* movq mm3, mm5 */ pnx_mm[3] = pnx_mm[5]; }
    { /* pfadd mm4, mm6 */ pnx_mm[4] = n3d_pfadd(pnx_mm[4], pnx_mm[6]); }
    { /* pfadd mm5, mm7 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[7]); }
    { /* pfsub mm1, mm6 */ pnx_mm[1] = n3d_pfsub(pnx_mm[1], pnx_mm[6]); }
    { /* pfsub mm3, mm7 */ pnx_mm[3] = n3d_pfsub(pnx_mm[3], pnx_mm[7]); }
    { /* pfmul mm4, mm4 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[4]); }
    { /* pfmul mm5, mm5 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[5]); }
    { /* pfmul mm1, mm1 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[1]); }
    { /* pfmul mm3, mm3 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[3]); }
    { /* pfadd mm4, mm5 */ pnx_mm[4] = n3d_pfadd(pnx_mm[4], pnx_mm[5]); }
    { /* pfadd mm1, mm3 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[3]); }
    { /* pfacc mm0, mm4 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[4]); }
    { /* pfacc mm2, mm1 */ pnx_mm[2] = n3d_pfacc(pnx_mm[2], pnx_mm[1]); }
    { /* pfcmpgt mm2, mm0 */ pnx_mm[2] = n3d_pfcmpgt(pnx_mm[2], pnx_mm[0]); }
    { /* packsswb mm2, mm2 */ pnx_mm[2] = mmx_packsswb(pnx_mm[2], pnx_mm[2]); }
    eax = in_eax;
    { /* movd eax, mm2 */ eax = (uint32_t)((uint32_t)pnx_mm[2]); }
    { /* movq mm0, qword ptr [0x103484a8] */ uint32_t A = 0x103484a8u; pnx_mm[0] = pnx_ld64(A); }
    if (!(eax & 1u))
    {
        edx = arg6;
    }
    else
    {
E_102fc876:
        { /* movq mm1, mm0 */ pnx_mm[1] = pnx_mm[0]; }
        { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
        { /* pxor mm1, qword ptr [edx] */ uint32_t A = arg4; pnx_mm[1] = mmx_pxor(pnx_mm[1], pnx_ld64(A)); }
        { /* pxor mm2, qword ptr [edx + 8] */ uint32_t A = arg4 + 8u; pnx_mm[2] = mmx_pxor(pnx_mm[2], pnx_ld64(A)); }
        { /* movq qword ptr [esp], mm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-168)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
        { /* movq qword ptr [esp + 8], mm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-160)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
        edx = arg4;
    }
E_102fc88f:
    if ((eax & 0x10000u) != 0u)
    {
E_102fc896:
        { /* movq mm1, mm0 */ pnx_mm[1] = pnx_mm[0]; }
        { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
        { /* pxor mm1, qword ptr [ecx] */ uint32_t A = arg6; pnx_mm[1] = mmx_pxor(pnx_mm[1], pnx_ld64(A)); }
        { /* pxor mm2, qword ptr [ecx + 8] */ uint32_t A = arg6 + 8u; pnx_mm[2] = mmx_pxor(pnx_mm[2], pnx_ld64(A)); }
        { /* movq qword ptr [esp + 0x20], mm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-136)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
        { /* movq qword ptr [esp + 0x28], mm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    }
E_102fc8b0:
    { /* movq mm6, qword ptr [esp + 0x20] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-136)); pnx_mm[6] = pnx_ld64(A); }
    { /* movq mm7, qword ptr [esp + 0x28] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); pnx_mm[7] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [ecx] */ uint32_t A = arg7; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm4, qword ptr [ecx + 8] */ uint32_t A = arg7 + 8u; pnx_mm[4] = pnx_ld64(A); }
    { /* movq mm3, mm6 */ pnx_mm[3] = pnx_mm[6]; }
    { /* movq mm5, mm7 */ pnx_mm[5] = pnx_mm[7]; }
    { /* pfadd mm6, mm1 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[1]); }
    { /* movq qword ptr [esp + 0x30], mm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-120)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* pfadd mm7, mm4 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[4]); }
    { /* movq qword ptr [esp + 0x38], mm4 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-112)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* pfsub mm3, mm1 */ pnx_mm[3] = n3d_pfsub(pnx_mm[3], pnx_mm[1]); }
    { /* pfsub mm5, mm4 */ pnx_mm[5] = n3d_pfsub(pnx_mm[5], pnx_mm[4]); }
    { /* pfmul mm6, mm6 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[6]); }
    { /* pfmul mm7, mm7 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[7]); }
    { /* pfmul mm3, mm3 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[3]); }
    { /* pfmul mm5, mm5 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[5]); }
    { /* pfadd mm6, mm7 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[7]); }
    { /* pfadd mm3, mm5 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[5]); }
    { /* pfacc mm6, mm6 */ pnx_mm[6] = n3d_pfacc(pnx_mm[6], pnx_mm[6]); }
    { /* pfacc mm3, mm3 */ pnx_mm[3] = n3d_pfacc(pnx_mm[3], pnx_mm[3]); }
    { /* pfcmpgt mm3, mm6 */ pnx_mm[3] = n3d_pfcmpgt(pnx_mm[3], pnx_mm[6]); }
    { /* movd eax, mm3 */ eax = (uint32_t)((uint32_t)pnx_mm[3]); }
    if (eax & 1u)
    {
E_102fc912:
        { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
        { /* pxor mm0, qword ptr [edx] */ uint32_t A = arg7; pnx_mm[0] = mmx_pxor(pnx_mm[0], pnx_ld64(A)); }
        { /* pxor mm2, qword ptr [edx + 8] */ uint32_t A = arg7 + 8u; pnx_mm[2] = mmx_pxor(pnx_mm[2], pnx_ld64(A)); }
        { /* movq qword ptr [esp + 0x30], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-120)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
        { /* movq qword ptr [esp + 0x38], mm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-112)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
        edx = arg7;
    }
E_102fc929:
    { /* movq mm0, qword ptr [esp + 0x10] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-152)); pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, mm0 */ pnx_mm[1] = pnx_mm[0]; }
    { /* movq mm2, qword ptr [esp + 0x18] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-144)); pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, mm2 */ pnx_mm[3] = pnx_mm[2]; }
    { /* pfmul mm0, mm0 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[0]); }
    { /* pfmul mm2, mm2 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[2]); }
    { /* pfadd mm0, mm2 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[2]); }
    { /* pfacc mm0, mm0 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[0]); }
    { /* movq mm5, mm0 */ pnx_mm[5] = pnx_mm[0]; }
    { /* pfrcp mm4, mm0 */ pnx_mm[4] = n3d_pfrcp(pnx_mm[4], pnx_mm[0]); }
    { /* pfcmpgt mm5, qword ptr [0x103484f0] */ uint32_t A = 0x103484f0u; pnx_mm[5] = n3d_pfcmpgt(pnx_mm[5], pnx_ld64(A)); }
    { /* pxor mm1, qword ptr [0x10348550] */ uint32_t A = 0x10348550u; pnx_mm[1] = mmx_pxor(pnx_mm[1], pnx_ld64(A)); }
    { /* pxor mm3, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[3] = mmx_pxor(pnx_mm[3], pnx_ld64(A)); }
    { /* pfrcpit1 mm0, mm4 */ pnx_mm[0] = n3d_pfrcpit1(pnx_mm[0], pnx_mm[4]); }
    { /* pand mm1, mm5 */ pnx_mm[1] = mmx_pand(pnx_mm[1], pnx_mm[5]); }
    { /* pand mm3, mm5 */ pnx_mm[3] = mmx_pand(pnx_mm[3], pnx_mm[5]); }
    { /* pfrcpit2 mm0, mm4 */ pnx_mm[0] = n3d_pfrcpit2(pnx_mm[0], pnx_mm[4]); }
    { /* pfmul mm1, mm0 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[0]); }
    { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
    { /* movq qword ptr [esp + 0x40], mm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-104)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* movq qword ptr [esp + 0x48], mm3 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* movq mm2, qword ptr [esp] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-168)); pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, qword ptr [esp + 8] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-160)); pnx_mm[3] = pnx_ld64(A); }
    { /* movq mm4, mm2 */ pnx_mm[4] = pnx_mm[2]; }
    { /* movq mm5, mm3 */ pnx_mm[5] = pnx_mm[3]; }
    { /* movq mm0, qword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-104)); pnx_mm[0] = pnx_ld64(A); }
    { /* punpckhdq mm4, mm2 */ pnx_mm[4] = mmx_punpckhdq(pnx_mm[4], pnx_mm[2]); }
    { /* punpckhdq mm5, mm3 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[3]); }
    { /* movq mm1, qword ptr [esp + 0x48] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); pnx_mm[1] = pnx_ld64(A); }
    { /* punpckldq mm4, mm2 */ pnx_mm[4] = mmx_punpckldq(pnx_mm[4], pnx_mm[2]); }
    { /* punpckldq mm5, mm3 */ pnx_mm[5] = mmx_punpckldq(pnx_mm[5], pnx_mm[3]); }
    { /* movq mm6, mm4 */ pnx_mm[6] = pnx_mm[4]; }
    { /* movq mm7, mm5 */ pnx_mm[7] = pnx_mm[5]; }
    { /* pfmul mm2, mm1 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[1]); }
    { /* pxor mm5, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[5] = mmx_pxor(pnx_mm[5], pnx_ld64(A)); }
    { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
    { /* pxor mm2, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[2] = mmx_pxor(pnx_mm[2], pnx_ld64(A)); }
    { /* pfmul mm5, mm0 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[0]); }
    { /* pfmul mm4, mm1 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[1]); }
    { /* pfadd mm2, mm3 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[3]); }
    { /* movq mm3, qword ptr [esp] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-168)); pnx_mm[3] = pnx_ld64(A); }
    { /* pfsub mm4, mm5 */ pnx_mm[4] = n3d_pfsub(pnx_mm[4], pnx_mm[5]); }
    { /* movq mm5, qword ptr [esp + 8] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-160)); pnx_mm[5] = pnx_ld64(A); }
    { /* pfmul mm7, mm1 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[1]); }
    { /* pxor mm6, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[6] = mmx_pxor(pnx_mm[6], pnx_ld64(A)); }
    { /* pfacc mm4, mm2 */ pnx_mm[4] = n3d_pfacc(pnx_mm[4], pnx_mm[2]); }
    { /* pfmul mm6, mm0 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[0]); }
    { /* pxor mm5, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[5] = mmx_pxor(pnx_mm[5], pnx_ld64(A)); }
    { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
    { /* movq qword ptr [esp + 0x80], mm4 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-40)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* pfmul mm5, mm1 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[1]); }
    { /* pfadd mm6, mm7 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[7]); }
    { /* pfsub mm5, mm3 */ pnx_mm[5] = n3d_pfsub(pnx_mm[5], pnx_mm[3]); }
    { /* pfacc mm6, mm5 */ pnx_mm[6] = n3d_pfacc(pnx_mm[6], pnx_mm[5]); }
    { /* movq qword ptr [esp + 0x88], mm6 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[6])); }
    { /* movq mm2, qword ptr [esp + 0x20] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-136)); pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, qword ptr [esp + 0x28] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); pnx_mm[3] = pnx_ld64(A); }
    { /* movq mm4, mm2 */ pnx_mm[4] = pnx_mm[2]; }
    { /* movq mm5, mm3 */ pnx_mm[5] = pnx_mm[3]; }
    { /* movq mm0, qword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-104)); pnx_mm[0] = pnx_ld64(A); }
    { /* punpckhdq mm4, mm2 */ pnx_mm[4] = mmx_punpckhdq(pnx_mm[4], pnx_mm[2]); }
    { /* punpckhdq mm5, mm3 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[3]); }
    { /* movq mm1, qword ptr [esp + 0x48] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); pnx_mm[1] = pnx_ld64(A); }
    { /* punpckldq mm4, mm2 */ pnx_mm[4] = mmx_punpckldq(pnx_mm[4], pnx_mm[2]); }
    { /* punpckldq mm5, mm3 */ pnx_mm[5] = mmx_punpckldq(pnx_mm[5], pnx_mm[3]); }
    { /* movq mm6, mm4 */ pnx_mm[6] = pnx_mm[4]; }
    { /* movq mm7, mm5 */ pnx_mm[7] = pnx_mm[5]; }
    { /* pfmul mm2, mm1 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[1]); }
    { /* pxor mm5, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[5] = mmx_pxor(pnx_mm[5], pnx_ld64(A)); }
    { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
    { /* pxor mm2, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[2] = mmx_pxor(pnx_mm[2], pnx_ld64(A)); }
    { /* pfmul mm5, mm0 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[0]); }
    { /* pfmul mm4, mm1 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[1]); }
    { /* pfadd mm2, mm3 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[3]); }
    { /* movq mm3, qword ptr [esp + 0x20] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-136)); pnx_mm[3] = pnx_ld64(A); }
    { /* pfsub mm4, mm5 */ pnx_mm[4] = n3d_pfsub(pnx_mm[4], pnx_mm[5]); }
    { /* movq mm5, qword ptr [esp + 0x28] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); pnx_mm[5] = pnx_ld64(A); }
    { /* pfmul mm7, mm1 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[1]); }
    { /* pxor mm6, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[6] = mmx_pxor(pnx_mm[6], pnx_ld64(A)); }
    { /* pfacc mm4, mm2 */ pnx_mm[4] = n3d_pfacc(pnx_mm[4], pnx_mm[2]); }
    { /* pfmul mm6, mm0 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[0]); }
    { /* pxor mm5, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[5] = mmx_pxor(pnx_mm[5], pnx_ld64(A)); }
    { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
    { /* movq qword ptr [esp + 0x90], mm4 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* pfmul mm5, mm1 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[1]); }
    { /* pfadd mm6, mm7 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[7]); }
    { /* pfsub mm5, mm3 */ pnx_mm[5] = n3d_pfsub(pnx_mm[5], pnx_mm[3]); }
    { /* pfacc mm6, mm5 */ pnx_mm[6] = n3d_pfacc(pnx_mm[6], pnx_mm[5]); }
    { /* movq qword ptr [esp + 0x98], mm6 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-16)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[6])); }
    { /* movq mm1, qword ptr [esp + 0x8c] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-40)); pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, qword ptr [esp + 0x94] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, mm2 */ pnx_mm[3] = pnx_mm[2]; }
    { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
    { /* movq mm0, mm3 */ pnx_mm[0] = pnx_mm[3]; }
    { /* pfcmpge mm3, qword ptr [0x10348508] */ uint32_t A = 0x10348508u; pnx_mm[3] = n3d_pfcmpge(pnx_mm[3], pnx_ld64(A)); }
    ecx = arg7;
    { /* movd ecx, mm3 */ ecx = (uint32_t)((uint32_t)pnx_mm[3]); }
    if (ecx != 0u)
    {
        ebx = in_ebx;
        loc_4 = in_ebp;
    }
    else
    {
E_102fcae3:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb4u);
        t1 = a_acos(eax);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        { /* movd dword ptr [esp], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-180)); xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
        xi_st32(pnx_sp0 + (-176), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-172), (uint32_t)(in_ebx));
        *out_ecx = t2;
        (a_sin(XI_CAST(unsigned char *, (*out_ecx)), eax, esi, &pnx_callee_ebx, &pnx_callee_esi), 0u);
        t4 = (*out_ecx);
        { /* movq mm3, mm0 */ pnx_mm[3] = pnx_mm[0]; }
        t5 = xi_ld32(pnx_sp0 + (-164));
        { /* pand mm3, qword ptr [0x103484c0] */ uint32_t A = 0x103484c0u; pnx_mm[3] = mmx_pand(pnx_mm[3], pnx_ld64(A)); }
        t6 = xi_ld32(pnx_sp0 + (-164));
        { /* pfcmpge mm3, qword ptr [0x103484c8] */ uint32_t A = 0x103484c8u; pnx_mm[3] = n3d_pfcmpge(pnx_mm[3], pnx_ld64(A)); }
        ecx = t4;
        { /* movd ecx, mm3 */ ecx = (uint32_t)((uint32_t)pnx_mm[3]); }
        { /* movq mm1, qword ptr [esp + 0x8c] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-40)); pnx_mm[1] = pnx_ld64(A); }
        { /* movq mm2, qword ptr [esp + 0x94] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); pnx_mm[2] = pnx_ld64(A); }
        if (ecx == 0u)
        {
            eax = t6;
            edx = t5;
            ebx = in_esi;
            loc_4 = in_ebp;
        }
        else
        {
            eax = t6;
            edx = t5;
E_102fcb32:
            { /* movd mm3, dword ptr [esp] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-180)); pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
            { /* pfrcp mm4, mm0 */ pnx_mm[4] = n3d_pfrcp(pnx_mm[4], pnx_mm[0]); }
            { /* punpckldq mm3, mm3 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[3]); }
            { /* pfrcpit1 mm0, mm4 */ pnx_mm[0] = n3d_pfrcpit1(pnx_mm[0], pnx_mm[4]); }
            { /* pfrcpit2 mm0, mm4 */ pnx_mm[0] = n3d_pfrcpit2(pnx_mm[0], pnx_mm[4]); }
            { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
            { /* pfmul mm1, mm3 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[3]); }
            { /* pfmul mm2, mm3 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[3]); }
            ebx = in_esi;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
        }
    }
E_102fcb51:
    { /* pand mm2, qword ptr [0x103484d0] */ uint32_t A = 0x103484d0u; pnx_mm[2] = mmx_pand(pnx_mm[2], pnx_ld64(A)); }
    { /* movq qword ptr [esp + 0x5c], mm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-88)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* movq qword ptr [esp + 0x64], mm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-80)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* movq mm1, qword ptr [esp + 0x9c] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, qword ptr [esp + 0xa4] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-16)); pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, mm2 */ pnx_mm[3] = pnx_mm[2]; }
    { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
    { /* movq mm0, mm3 */ pnx_mm[0] = pnx_mm[3]; }
    { /* pfcmpge mm3, qword ptr [0x10348508] */ uint32_t A = 0x10348508u; pnx_mm[3] = n3d_pfcmpge(pnx_mm[3], pnx_ld64(A)); }
    { /* movd ecx, mm3 */ ecx = (uint32_t)((uint32_t)pnx_mm[3]); }
    if (ecx == 0u)
    {
E_102fcb90:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb4u);
        t7 = a_acos(eax);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        { /* movd dword ptr [esp], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-180)); xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
        xi_st32(pnx_sp0 + (-176), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-172), (uint32_t)(ebx));
        *out_ebx = ebx;
        *out_esi = in_esi;
        *out_ecx = t8;
        (a_sin(XI_CAST(unsigned char *, (*out_ecx)), eax, esi, &pnx_callee_ebx, &pnx_callee_esi), 0u);
        t10 = (*out_ecx);
        { /* movq mm3, mm0 */ pnx_mm[3] = pnx_mm[0]; }
        t11 = xi_ld32(pnx_sp0 + (-164));
        { /* pand mm3, qword ptr [0x103484c0] */ uint32_t A = 0x103484c0u; pnx_mm[3] = mmx_pand(pnx_mm[3], pnx_ld64(A)); }
        t12 = xi_ld32(pnx_sp0 + (-164));
        { /* pfcmpge mm3, qword ptr [0x103484c8] */ uint32_t A = 0x103484c8u; pnx_mm[3] = n3d_pfcmpge(pnx_mm[3], pnx_ld64(A)); }
        ecx = t10;
        { /* movd ecx, mm3 */ ecx = (uint32_t)((uint32_t)pnx_mm[3]); }
        { /* movq mm1, qword ptr [esp + 0x9c] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); pnx_mm[1] = pnx_ld64(A); }
        { /* movq mm2, qword ptr [esp + 0xa4] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-16)); pnx_mm[2] = pnx_ld64(A); }
        if (ecx == 0u)
        {
            eax = t12;
            edx = t11;
            ebx = in_esi;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
        }
        else
        {
            eax = t12;
            edx = t11;
E_102fcbdf:
            { /* movd mm3, dword ptr [esp] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-180)); pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
            { /* pfrcp mm4, mm0 */ pnx_mm[4] = n3d_pfrcp(pnx_mm[4], pnx_mm[0]); }
            { /* punpckldq mm3, mm3 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[3]); }
            { /* pfrcpit1 mm0, mm4 */ pnx_mm[0] = n3d_pfrcpit1(pnx_mm[0], pnx_mm[4]); }
            { /* pfrcpit2 mm0, mm4 */ pnx_mm[0] = n3d_pfrcpit2(pnx_mm[0], pnx_mm[4]); }
            { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
            { /* pfmul mm1, mm3 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[3]); }
            { /* pfmul mm2, mm3 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[3]); }
            ebx = in_esi;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
        }
    }
E_102fcbfe:
    { /* pand mm2, qword ptr [0x103484d0] */ uint32_t A = 0x103484d0u; pnx_mm[2] = mmx_pand(pnx_mm[2], pnx_ld64(A)); }
    { /* movq qword ptr [esp + 0x6c], mm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-72)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* movq qword ptr [esp + 0x74], mm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-64)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* movq mm0, qword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-88)); pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esp + 0x58] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-80)); pnx_mm[1] = pnx_ld64(A); }
    { /* pfadd mm0, qword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-72)); pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_ld64(A)); }
    { /* pfadd mm1, qword ptr [esp + 0x68] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-64)); pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_ld64(A)); }
    { /* pfmul mm0, qword ptr [0x10349220] */ uint32_t A = 0x10349220u; pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
    { /* pfmul mm1, qword ptr [0x10349220] */ uint32_t A = 0x10349220u; pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
    { /* movq qword ptr [esp + 0x80], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-40)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq qword ptr [esp + 0x88], mm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* movq mm7, qword ptr [0x103484c8] */ uint32_t A = 0x103484c8u; pnx_mm[7] = pnx_ld64(A); }
    { /* movq mm0, qword ptr [esp + 0x8c] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-40)); pnx_mm[0] = pnx_ld64(A); }
    { /* movd mm1, dword ptr [esp + 0x94] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); pnx_mm[1] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfmul mm0, mm0 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[0]); }
    { /* pfmul mm1, mm1 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[1]); }
    { /* pfadd mm0, mm1 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[1]); }
    { /* pfacc mm0, mm0 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[0]); }
    { /* pfrsqrt mm1, mm0 */ pnx_mm[1] = n3d_pfrsqrt(pnx_mm[1], pnx_mm[0]); }
    { /* movq mm2, mm1 */ pnx_mm[2] = pnx_mm[1]; }
    { /* pfmul mm1, mm1 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[1]); }
    xi_st32(pnx_sp0 + (-176), (uint32_t)(in_esi));
    { /* pfrsqit1 mm1, mm0 */ pnx_mm[1] = n3d_pfrsqit1(pnx_mm[1], pnx_mm[0]); }
    xi_st32(pnx_sp0 + (-172), (uint32_t)(ebx));
    { /* pfrcpit2 mm1, mm2 */ pnx_mm[1] = n3d_pfrcpit2(pnx_mm[1], pnx_mm[2]); }
    { /* movd dword ptr [esp], mm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-180)); xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[1]))); }
    { /* pfmul mm0, mm1 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[1]); }
    *out_ebx = ebx;
    *out_esi = in_esi;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xb4u;
    a_cos(XI_CAST(unsigned char *, (*out_ecx)), eax, esi, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    { /* movq mm1, mm0 */ pnx_mm[1] = pnx_mm[0]; }
    { /* pand mm0, qword ptr [0x103484b8] */ uint32_t A = 0x103484b8u; pnx_mm[0] = mmx_pand(pnx_mm[0], pnx_ld64(A)); }
    { /* pfcmpge mm0, qword ptr [0x103484c8] */ uint32_t A = 0x103484c8u; pnx_mm[0] = n3d_pfcmpge(pnx_mm[0], pnx_ld64(A)); }
    { /* punpckhdq mm0, mm0 */ pnx_mm[0] = mmx_punpckhdq(pnx_mm[0], pnx_mm[0]); }
    ecx = t13;
    { /* movd ecx, mm0 */ ecx = (uint32_t)((uint32_t)pnx_mm[0]); }
    { /* movq mm2, qword ptr [esp + 0x8c] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-40)); pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm0, mm1 */ pnx_mm[0] = pnx_mm[1]; }
    { /* punpckhdq mm1, mm1 */ pnx_mm[1] = mmx_punpckhdq(pnx_mm[1], pnx_mm[1]); }
    { /* pfmul mm1, qword ptr [esp] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-180)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
    { /* movd mm3, dword ptr [esp + 0x94] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    if (!(ecx & 1u))
    {
        edx = t14;
    }
    else
    {
        edx = t14;
E_102fccd5:
        { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
        { /* pfmul mm3, mm1 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[1]); }
        { /* pfmul mm2, mm1 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[1]); }
    }
E_102fcce0:
    { /* punpckldq mm3, mm0 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[0]); }
    { /* movq qword ptr [esp + 0x7c], mm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-56)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* movq qword ptr [esp + 0x84], mm3 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-48)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    t15 = xi_ld32(pnx_sp0 + (-172));
    t16 = xi_ld32(pnx_sp0 + (-176));
    { /* movq mm2, qword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-56)); pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, qword ptr [esp + 0x78] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-48)); pnx_mm[3] = pnx_ld64(A); }
    { /* movq mm4, mm2 */ pnx_mm[4] = pnx_mm[2]; }
    { /* movq mm5, mm3 */ pnx_mm[5] = pnx_mm[3]; }
    { /* movq mm0, qword ptr [esp + 0x10] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-152)); pnx_mm[0] = pnx_ld64(A); }
    { /* punpckhdq mm4, mm2 */ pnx_mm[4] = mmx_punpckhdq(pnx_mm[4], pnx_mm[2]); }
    { /* punpckhdq mm5, mm3 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[3]); }
    { /* movq mm1, qword ptr [esp + 0x18] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-144)); pnx_mm[1] = pnx_ld64(A); }
    { /* punpckldq mm4, mm2 */ pnx_mm[4] = mmx_punpckldq(pnx_mm[4], pnx_mm[2]); }
    { /* punpckldq mm5, mm3 */ pnx_mm[5] = mmx_punpckldq(pnx_mm[5], pnx_mm[3]); }
    { /* movq mm6, mm4 */ pnx_mm[6] = pnx_mm[4]; }
    { /* movq mm7, mm5 */ pnx_mm[7] = pnx_mm[5]; }
    { /* pfmul mm2, mm1 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[1]); }
    { /* pxor mm5, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[5] = mmx_pxor(pnx_mm[5], pnx_ld64(A)); }
    { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
    { /* pxor mm2, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[2] = mmx_pxor(pnx_mm[2], pnx_ld64(A)); }
    { /* pfmul mm5, mm0 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[0]); }
    { /* pfmul mm4, mm1 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[1]); }
    { /* pfadd mm2, mm3 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[3]); }
    { /* movq mm3, qword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-56)); pnx_mm[3] = pnx_ld64(A); }
    { /* pfsub mm4, mm5 */ pnx_mm[4] = n3d_pfsub(pnx_mm[4], pnx_mm[5]); }
    { /* movq mm5, qword ptr [esp + 0x78] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-48)); pnx_mm[5] = pnx_ld64(A); }
    { /* pfmul mm7, mm1 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[1]); }
    { /* pxor mm6, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[6] = mmx_pxor(pnx_mm[6], pnx_ld64(A)); }
    { /* pfacc mm4, mm2 */ pnx_mm[4] = n3d_pfacc(pnx_mm[4], pnx_mm[2]); }
    { /* pfmul mm6, mm0 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[0]); }
    { /* pxor mm5, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[5] = mmx_pxor(pnx_mm[5], pnx_ld64(A)); }
    { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
    { /* movq qword ptr [eax], mm4 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* pfmul mm5, mm1 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[1]); }
    { /* pfadd mm6, mm7 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[7]); }
    { /* pfsub mm5, mm3 */ pnx_mm[5] = n3d_pfsub(pnx_mm[5], pnx_mm[3]); }
    { /* pfacc mm6, mm5 */ pnx_mm[6] = n3d_pfacc(pnx_mm[6], pnx_mm[5]); }
    { /* movq qword ptr [eax + 8], mm6 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[6])); }
    { /* movq mm0, qword ptr [esp + 0x20] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-136)); pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, mm0 */ pnx_mm[1] = pnx_mm[0]; }
    { /* movq mm2, qword ptr [esp + 0x28] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, mm2 */ pnx_mm[3] = pnx_mm[2]; }
    { /* pfmul mm0, mm0 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[0]); }
    { /* pfmul mm2, mm2 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[2]); }
    { /* pfadd mm0, mm2 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[2]); }
    { /* pfacc mm0, mm0 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[0]); }
    { /* movq mm5, mm0 */ pnx_mm[5] = pnx_mm[0]; }
    { /* pfrcp mm4, mm0 */ pnx_mm[4] = n3d_pfrcp(pnx_mm[4], pnx_mm[0]); }
    { /* pfcmpgt mm5, qword ptr [0x103484f0] */ uint32_t A = 0x103484f0u; pnx_mm[5] = n3d_pfcmpgt(pnx_mm[5], pnx_ld64(A)); }
    { /* pxor mm1, qword ptr [0x10348550] */ uint32_t A = 0x10348550u; pnx_mm[1] = mmx_pxor(pnx_mm[1], pnx_ld64(A)); }
    { /* pxor mm3, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[3] = mmx_pxor(pnx_mm[3], pnx_ld64(A)); }
    { /* pfrcpit1 mm0, mm4 */ pnx_mm[0] = n3d_pfrcpit1(pnx_mm[0], pnx_mm[4]); }
    { /* pand mm1, mm5 */ pnx_mm[1] = mmx_pand(pnx_mm[1], pnx_mm[5]); }
    { /* pand mm3, mm5 */ pnx_mm[3] = mmx_pand(pnx_mm[3], pnx_mm[5]); }
    { /* pfrcpit2 mm0, mm4 */ pnx_mm[0] = n3d_pfrcpit2(pnx_mm[0], pnx_mm[4]); }
    { /* pfmul mm1, mm0 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[0]); }
    { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
    { /* movq qword ptr [esp + 0x40], mm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-104)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* movq qword ptr [esp + 0x48], mm3 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* movq mm2, qword ptr [esp + 0x10] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-152)); pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, qword ptr [esp + 0x18] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-144)); pnx_mm[3] = pnx_ld64(A); }
    { /* movq mm4, mm2 */ pnx_mm[4] = pnx_mm[2]; }
    { /* movq mm5, mm3 */ pnx_mm[5] = pnx_mm[3]; }
    { /* movq mm0, qword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-104)); pnx_mm[0] = pnx_ld64(A); }
    { /* punpckhdq mm4, mm2 */ pnx_mm[4] = mmx_punpckhdq(pnx_mm[4], pnx_mm[2]); }
    { /* punpckhdq mm5, mm3 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[3]); }
    { /* movq mm1, qword ptr [esp + 0x48] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); pnx_mm[1] = pnx_ld64(A); }
    { /* punpckldq mm4, mm2 */ pnx_mm[4] = mmx_punpckldq(pnx_mm[4], pnx_mm[2]); }
    { /* punpckldq mm5, mm3 */ pnx_mm[5] = mmx_punpckldq(pnx_mm[5], pnx_mm[3]); }
    { /* movq mm6, mm4 */ pnx_mm[6] = pnx_mm[4]; }
    { /* movq mm7, mm5 */ pnx_mm[7] = pnx_mm[5]; }
    { /* pfmul mm2, mm1 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[1]); }
    { /* pxor mm5, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[5] = mmx_pxor(pnx_mm[5], pnx_ld64(A)); }
    { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
    { /* pxor mm2, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[2] = mmx_pxor(pnx_mm[2], pnx_ld64(A)); }
    { /* pfmul mm5, mm0 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[0]); }
    { /* pfmul mm4, mm1 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[1]); }
    { /* pfadd mm2, mm3 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[3]); }
    { /* movq mm3, qword ptr [esp + 0x10] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-152)); pnx_mm[3] = pnx_ld64(A); }
    { /* pfsub mm4, mm5 */ pnx_mm[4] = n3d_pfsub(pnx_mm[4], pnx_mm[5]); }
    { /* movq mm5, qword ptr [esp + 0x18] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-144)); pnx_mm[5] = pnx_ld64(A); }
    { /* pfmul mm7, mm1 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[1]); }
    { /* pxor mm6, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[6] = mmx_pxor(pnx_mm[6], pnx_ld64(A)); }
    { /* pfacc mm4, mm2 */ pnx_mm[4] = n3d_pfacc(pnx_mm[4], pnx_mm[2]); }
    { /* pfmul mm6, mm0 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[0]); }
    { /* pxor mm5, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[5] = mmx_pxor(pnx_mm[5], pnx_ld64(A)); }
    { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
    { /* movq qword ptr [esp + 0x80], mm4 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-40)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* pfmul mm5, mm1 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[1]); }
    { /* pfadd mm6, mm7 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[7]); }
    { /* pfsub mm5, mm3 */ pnx_mm[5] = n3d_pfsub(pnx_mm[5], pnx_mm[3]); }
    { /* pfacc mm6, mm5 */ pnx_mm[6] = n3d_pfacc(pnx_mm[6], pnx_mm[5]); }
    { /* movq qword ptr [esp + 0x88], mm6 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[6])); }
    { /* movq mm2, qword ptr [esp + 0x30] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-120)); pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, qword ptr [esp + 0x38] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-112)); pnx_mm[3] = pnx_ld64(A); }
    { /* movq mm4, mm2 */ pnx_mm[4] = pnx_mm[2]; }
    { /* movq mm5, mm3 */ pnx_mm[5] = pnx_mm[3]; }
    { /* movq mm0, qword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-104)); pnx_mm[0] = pnx_ld64(A); }
    { /* punpckhdq mm4, mm2 */ pnx_mm[4] = mmx_punpckhdq(pnx_mm[4], pnx_mm[2]); }
    { /* punpckhdq mm5, mm3 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[3]); }
    { /* movq mm1, qword ptr [esp + 0x48] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); pnx_mm[1] = pnx_ld64(A); }
    { /* punpckldq mm4, mm2 */ pnx_mm[4] = mmx_punpckldq(pnx_mm[4], pnx_mm[2]); }
    { /* punpckldq mm5, mm3 */ pnx_mm[5] = mmx_punpckldq(pnx_mm[5], pnx_mm[3]); }
    { /* movq mm6, mm4 */ pnx_mm[6] = pnx_mm[4]; }
    { /* movq mm7, mm5 */ pnx_mm[7] = pnx_mm[5]; }
    { /* pfmul mm2, mm1 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[1]); }
    { /* pxor mm5, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[5] = mmx_pxor(pnx_mm[5], pnx_ld64(A)); }
    { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
    { /* pxor mm2, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[2] = mmx_pxor(pnx_mm[2], pnx_ld64(A)); }
    { /* pfmul mm5, mm0 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[0]); }
    { /* pfmul mm4, mm1 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[1]); }
    { /* pfadd mm2, mm3 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[3]); }
    { /* movq mm3, qword ptr [esp + 0x30] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-120)); pnx_mm[3] = pnx_ld64(A); }
    { /* pfsub mm4, mm5 */ pnx_mm[4] = n3d_pfsub(pnx_mm[4], pnx_mm[5]); }
    { /* movq mm5, qword ptr [esp + 0x38] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-112)); pnx_mm[5] = pnx_ld64(A); }
    { /* pfmul mm7, mm1 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[1]); }
    { /* pxor mm6, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[6] = mmx_pxor(pnx_mm[6], pnx_ld64(A)); }
    { /* pfacc mm4, mm2 */ pnx_mm[4] = n3d_pfacc(pnx_mm[4], pnx_mm[2]); }
    { /* pfmul mm6, mm0 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[0]); }
    { /* pxor mm5, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[5] = mmx_pxor(pnx_mm[5], pnx_ld64(A)); }
    { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
    { /* movq qword ptr [esp + 0x90], mm4 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* pfmul mm5, mm1 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[1]); }
    { /* pfadd mm6, mm7 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[7]); }
    { /* pfsub mm5, mm3 */ pnx_mm[5] = n3d_pfsub(pnx_mm[5], pnx_mm[3]); }
    { /* pfacc mm6, mm5 */ pnx_mm[6] = n3d_pfacc(pnx_mm[6], pnx_mm[5]); }
    { /* movq qword ptr [esp + 0x98], mm6 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-16)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[6])); }
    { /* movq mm1, qword ptr [esp + 0x8c] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-40)); pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, qword ptr [esp + 0x94] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, mm2 */ pnx_mm[3] = pnx_mm[2]; }
    { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
    { /* movq mm0, mm3 */ pnx_mm[0] = pnx_mm[3]; }
    { /* pfcmpge mm3, qword ptr [0x10348508] */ uint32_t A = 0x10348508u; pnx_mm[3] = n3d_pfcmpge(pnx_mm[3], pnx_ld64(A)); }
    { /* movd ecx, mm3 */ ecx = (uint32_t)((uint32_t)pnx_mm[3]); }
    if (ecx != 0u)
    {
        eax = arg1;
        ebx = t15;
        esi = t16;
    }
    else
    {
        ebx = t15;
        esi = t16;
E_102fcf4b:
        *out_eax = arg1;
        *out_ecx = ecx;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb4u);
        t17 = a_acos(eax);
        t18 = (*out_ecx);
        t19 = (*out_edx);
        { /* movd dword ptr [esp], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-180)); xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
        xi_st32(pnx_sp0 + (-176), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-172), (uint32_t)(ebx));
        *out_ebx = ebx;
        *out_esi = esi;
        *out_ecx = t18;
        (a_sin(XI_CAST(unsigned char *, (*out_ecx)), eax, esi, &pnx_callee_ebx, &pnx_callee_esi), 0u);
        t20 = (*out_ecx);
        { /* movq mm3, mm0 */ pnx_mm[3] = pnx_mm[0]; }
        t21 = xi_ld32(pnx_sp0 + (-164));
        t22 = xi_ld32(pnx_sp0 + (-176));
        { /* pand mm3, qword ptr [0x103484c0] */ uint32_t A = 0x103484c0u; pnx_mm[3] = mmx_pand(pnx_mm[3], pnx_ld64(A)); }
        t23 = xi_ld32(pnx_sp0 + (-164));
        t24 = xi_ld32(pnx_sp0 + (-176));
        { /* pfcmpge mm3, qword ptr [0x103484c8] */ uint32_t A = 0x103484c8u; pnx_mm[3] = n3d_pfcmpge(pnx_mm[3], pnx_ld64(A)); }
        ecx = t20;
        { /* movd ecx, mm3 */ ecx = (uint32_t)((uint32_t)pnx_mm[3]); }
        { /* movq mm1, qword ptr [esp + 0x8c] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-40)); pnx_mm[1] = pnx_ld64(A); }
        { /* movq mm2, qword ptr [esp + 0x94] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); pnx_mm[2] = pnx_ld64(A); }
        if (ecx == 0u)
        {
            eax = t23;
            edx = t21;
            ebx = t24;
            esi = t22;
        }
        else
        {
            eax = t23;
            edx = t21;
            ebx = t24;
            esi = t22;
E_102fcf9a:
            { /* movd mm3, dword ptr [esp] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-180)); pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
            { /* pfrcp mm4, mm0 */ pnx_mm[4] = n3d_pfrcp(pnx_mm[4], pnx_mm[0]); }
            { /* punpckldq mm3, mm3 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[3]); }
            { /* pfrcpit1 mm0, mm4 */ pnx_mm[0] = n3d_pfrcpit1(pnx_mm[0], pnx_mm[4]); }
            { /* pfrcpit2 mm0, mm4 */ pnx_mm[0] = n3d_pfrcpit2(pnx_mm[0], pnx_mm[4]); }
            { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
            { /* pfmul mm1, mm3 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[3]); }
            { /* pfmul mm2, mm3 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[3]); }
        }
    }
E_102fcfb9:
    { /* pand mm2, qword ptr [0x103484d0] */ uint32_t A = 0x103484d0u; pnx_mm[2] = mmx_pand(pnx_mm[2], pnx_ld64(A)); }
    { /* movq qword ptr [esp + 0x5c], mm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-88)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* movq qword ptr [esp + 0x64], mm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-80)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* movq mm1, qword ptr [esp + 0x9c] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, qword ptr [esp + 0xa4] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-16)); pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, mm2 */ pnx_mm[3] = pnx_mm[2]; }
    { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
    { /* movq mm0, mm3 */ pnx_mm[0] = pnx_mm[3]; }
    { /* pfcmpge mm3, qword ptr [0x10348508] */ uint32_t A = 0x10348508u; pnx_mm[3] = n3d_pfcmpge(pnx_mm[3], pnx_ld64(A)); }
    { /* movd ecx, mm3 */ ecx = (uint32_t)((uint32_t)pnx_mm[3]); }
    if (ecx == 0u)
    {
E_102fcff8:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb4u);
        t25 = a_acos(eax);
        t26 = (*out_ecx);
        t27 = (*out_edx);
        { /* movd dword ptr [esp], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-180)); xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
        xi_st32(pnx_sp0 + (-176), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-172), (uint32_t)(ebx));
        *out_ebx = ebx;
        *out_esi = esi;
        *out_ecx = t26;
        (a_sin(XI_CAST(unsigned char *, (*out_ecx)), eax, esi, &pnx_callee_ebx, &pnx_callee_esi), 0u);
        t28 = (*out_ecx);
        { /* movq mm3, mm0 */ pnx_mm[3] = pnx_mm[0]; }
        t29 = xi_ld32(pnx_sp0 + (-164));
        t30 = xi_ld32(pnx_sp0 + (-176));
        { /* pand mm3, qword ptr [0x103484c0] */ uint32_t A = 0x103484c0u; pnx_mm[3] = mmx_pand(pnx_mm[3], pnx_ld64(A)); }
        t31 = xi_ld32(pnx_sp0 + (-164));
        t32 = xi_ld32(pnx_sp0 + (-176));
        { /* pfcmpge mm3, qword ptr [0x103484c8] */ uint32_t A = 0x103484c8u; pnx_mm[3] = n3d_pfcmpge(pnx_mm[3], pnx_ld64(A)); }
        ecx = t28;
        { /* movd ecx, mm3 */ ecx = (uint32_t)((uint32_t)pnx_mm[3]); }
        { /* movq mm1, qword ptr [esp + 0x9c] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); pnx_mm[1] = pnx_ld64(A); }
        { /* movq mm2, qword ptr [esp + 0xa4] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-16)); pnx_mm[2] = pnx_ld64(A); }
        if (ecx == 0u)
        {
            eax = t31;
            edx = t29;
            ebx = t32;
            esi = t30;
        }
        else
        {
            eax = t31;
            edx = t29;
            ebx = t32;
            esi = t30;
E_102fd047:
            { /* movd mm3, dword ptr [esp] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-180)); pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
            { /* pfrcp mm4, mm0 */ pnx_mm[4] = n3d_pfrcp(pnx_mm[4], pnx_mm[0]); }
            { /* punpckldq mm3, mm3 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[3]); }
            { /* pfrcpit1 mm0, mm4 */ pnx_mm[0] = n3d_pfrcpit1(pnx_mm[0], pnx_mm[4]); }
            { /* pfrcpit2 mm0, mm4 */ pnx_mm[0] = n3d_pfrcpit2(pnx_mm[0], pnx_mm[4]); }
            { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
            { /* pfmul mm1, mm3 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[3]); }
            { /* pfmul mm2, mm3 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[3]); }
        }
    }
E_102fd066:
    { /* pand mm2, qword ptr [0x103484d0] */ uint32_t A = 0x103484d0u; pnx_mm[2] = mmx_pand(pnx_mm[2], pnx_ld64(A)); }
    { /* movq qword ptr [esp + 0x6c], mm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-72)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* movq qword ptr [esp + 0x74], mm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-64)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* movq mm0, qword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-88)); pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esp + 0x58] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-80)); pnx_mm[1] = pnx_ld64(A); }
    { /* pfadd mm0, qword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-72)); pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_ld64(A)); }
    { /* pfadd mm1, qword ptr [esp + 0x68] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-64)); pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_ld64(A)); }
    { /* pfmul mm0, qword ptr [0x10349220] */ uint32_t A = 0x10349220u; pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
    { /* pfmul mm1, qword ptr [0x10349220] */ uint32_t A = 0x10349220u; pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
    { /* movq qword ptr [esp + 0x80], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-40)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq qword ptr [esp + 0x88], mm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* movq mm0, qword ptr [esp + 0x8c] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-40)); pnx_mm[0] = pnx_ld64(A); }
    { /* movd mm1, dword ptr [esp + 0x94] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); pnx_mm[1] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfmul mm0, mm0 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[0]); }
    { /* pfmul mm1, mm1 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[1]); }
    { /* pfadd mm0, mm1 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[1]); }
    { /* pfacc mm0, mm0 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[0]); }
    { /* pfrsqrt mm1, mm0 */ pnx_mm[1] = n3d_pfrsqrt(pnx_mm[1], pnx_mm[0]); }
    { /* movq mm2, mm1 */ pnx_mm[2] = pnx_mm[1]; }
    { /* pfmul mm1, mm1 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[1]); }
    xi_st32(pnx_sp0 + (-176), (uint32_t)(esi));
    { /* pfrsqit1 mm1, mm0 */ pnx_mm[1] = n3d_pfrsqit1(pnx_mm[1], pnx_mm[0]); }
    xi_st32(pnx_sp0 + (-172), (uint32_t)(ebx));
    { /* pfrcpit2 mm1, mm2 */ pnx_mm[1] = n3d_pfrcpit2(pnx_mm[1], pnx_mm[2]); }
    { /* movd dword ptr [esp], mm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-180)); xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[1]))); }
    { /* pfmul mm0, mm1 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[1]); }
    *out_ebx = ebx;
    *out_esi = esi;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xb4u;
    a_cos(XI_CAST(unsigned char *, (*out_ecx)), eax, esi, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    { /* movq mm1, mm0 */ pnx_mm[1] = pnx_mm[0]; }
    { /* pand mm0, qword ptr [0x103484b8] */ uint32_t A = 0x103484b8u; pnx_mm[0] = mmx_pand(pnx_mm[0], pnx_ld64(A)); }
    { /* pfcmpge mm0, qword ptr [0x103484c8] */ uint32_t A = 0x103484c8u; pnx_mm[0] = n3d_pfcmpge(pnx_mm[0], pnx_ld64(A)); }
    { /* punpckhdq mm0, mm0 */ pnx_mm[0] = mmx_punpckhdq(pnx_mm[0], pnx_mm[0]); }
    ecx = t33;
    { /* movd ecx, mm0 */ ecx = (uint32_t)((uint32_t)pnx_mm[0]); }
    { /* movq mm2, qword ptr [esp + 0x8c] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-40)); pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm0, mm1 */ pnx_mm[0] = pnx_mm[1]; }
    { /* punpckhdq mm1, mm1 */ pnx_mm[1] = mmx_punpckhdq(pnx_mm[1], pnx_mm[1]); }
    { /* pfmul mm1, qword ptr [esp] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-180)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
    { /* movd mm3, dword ptr [esp + 0x94] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    if (!(ecx & 1u))
    {
        edx = t34;
    }
    else
    {
        edx = t34;
E_102fd136:
        { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
        { /* pfmul mm3, mm1 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[1]); }
        { /* pfmul mm2, mm1 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[1]); }
    }
E_102fd141:
    { /* punpckldq mm3, mm0 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[0]); }
    { /* movq qword ptr [esp + 0x7c], mm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-56)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* movq qword ptr [esp + 0x84], mm3 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-48)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    t35 = xi_ld32(pnx_sp0 + (-172));
    t36 = xi_ld32(pnx_sp0 + (-176));
    { /* movq mm2, qword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-56)); pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, qword ptr [esp + 0x78] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-48)); pnx_mm[3] = pnx_ld64(A); }
    { /* movq mm4, mm2 */ pnx_mm[4] = pnx_mm[2]; }
    { /* movq mm5, mm3 */ pnx_mm[5] = pnx_mm[3]; }
    { /* movq mm0, qword ptr [esp + 0x20] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-136)); pnx_mm[0] = pnx_ld64(A); }
    { /* punpckhdq mm4, mm2 */ pnx_mm[4] = mmx_punpckhdq(pnx_mm[4], pnx_mm[2]); }
    { /* punpckhdq mm5, mm3 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[3]); }
    { /* movq mm1, qword ptr [esp + 0x28] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); pnx_mm[1] = pnx_ld64(A); }
    { /* punpckldq mm4, mm2 */ pnx_mm[4] = mmx_punpckldq(pnx_mm[4], pnx_mm[2]); }
    { /* punpckldq mm5, mm3 */ pnx_mm[5] = mmx_punpckldq(pnx_mm[5], pnx_mm[3]); }
    { /* movq mm6, mm4 */ pnx_mm[6] = pnx_mm[4]; }
    { /* movq mm7, mm5 */ pnx_mm[7] = pnx_mm[5]; }
    { /* pfmul mm2, mm1 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[1]); }
    { /* pxor mm5, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[5] = mmx_pxor(pnx_mm[5], pnx_ld64(A)); }
    { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
    { /* pxor mm2, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[2] = mmx_pxor(pnx_mm[2], pnx_ld64(A)); }
    { /* pfmul mm5, mm0 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[0]); }
    { /* pfmul mm4, mm1 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[1]); }
    { /* pfadd mm2, mm3 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[3]); }
    { /* movq mm3, qword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-56)); pnx_mm[3] = pnx_ld64(A); }
    { /* pfsub mm4, mm5 */ pnx_mm[4] = n3d_pfsub(pnx_mm[4], pnx_mm[5]); }
    { /* movq mm5, qword ptr [esp + 0x78] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-48)); pnx_mm[5] = pnx_ld64(A); }
    { /* pfmul mm7, mm1 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[1]); }
    { /* pxor mm6, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[6] = mmx_pxor(pnx_mm[6], pnx_ld64(A)); }
    { /* pfacc mm4, mm2 */ pnx_mm[4] = n3d_pfacc(pnx_mm[4], pnx_mm[2]); }
    { /* pfmul mm6, mm0 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[0]); }
    { /* pxor mm5, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[5] = mmx_pxor(pnx_mm[5], pnx_ld64(A)); }
    { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
    { /* movq qword ptr [eax], mm4 */ uint32_t A = arg2; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* pfmul mm5, mm1 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[1]); }
    { /* pfadd mm6, mm7 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[7]); }
    { /* pfsub mm5, mm3 */ pnx_mm[5] = n3d_pfsub(pnx_mm[5], pnx_mm[3]); }
    { /* pfacc mm6, mm5 */ pnx_mm[6] = n3d_pfacc(pnx_mm[6], pnx_mm[5]); }
    { /* movq qword ptr [eax + 8], mm6 */ uint32_t A = arg2 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[6])); }
    { /* movq mm0, qword ptr [esp + 0x20] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-136)); pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esp + 0x28] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); pnx_mm[1] = pnx_ld64(A); }
    { /* movq qword ptr [eax], mm0 */ uint32_t A = arg3; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq qword ptr [eax + 8], mm1 */ uint32_t A = arg3 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    t37 = xi_ld32(pnx_sp0 + (-4));
    { /* femms  */  }
    *out_ebx = t35;
    *out_esi = t36;
    *out_ebp = t37;
    *out_edx = edx;
    return arg3;
}
