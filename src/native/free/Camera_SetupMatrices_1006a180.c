/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006a180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Camera_SetupMatrices_1006a180.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"
#include "Processor_ApplyPair_1006ad50.h"

void Camera_SetupMatrices(unsigned char *self, uint32_t in_df, uint32_t in_edi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    double d1;
    double d18;
    double d2;
    double d22;
    double d3;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t19;
    uint32_t t20;
    uint32_t t21;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdc8u))), 2u, (uint32_t)(uintptr_t)(self) + 0xb50u, in_df);
    esi = (uint32_t)(uintptr_t)(self) + 0xb50u;
    edi = (uint32_t)(uintptr_t)(self) + 0xb90u;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbc0u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbc4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbc8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbccu), (uint32_t)(0x3f800000u));
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb58u));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdb4u), (float)((float)-d1));
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb68u));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdb8u), (float)((float)-d2));
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb78u));
    esi = (uint32_t)(uintptr_t)(self) + 0xb50u;
    edi = (uint32_t)(uintptr_t)(self) + 0xd50u;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd50u), (uint32_t)(0x3f800000u));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdbcu), (float)((float)-d3));
    esi = (uint32_t)(uintptr_t)(self) + 0xb50u;
    edi = (uint32_t)(uintptr_t)(self) + 0xd10u;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd54u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd58u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd70u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd74u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd78u), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd20u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd24u), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd28u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd14u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd34u), (uint32_t)(0u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))));
    t4 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))));
    pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t5 + 0x24u)), 0x12u, 0u, t4, 0u, 3u, (uint32_t)(uintptr_t)(self) + 0xc10u, (uint32_t)(uintptr_t)(self) + 0xd10u, (uint32_t)(uintptr_t)(self) + 0xd50u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_eax = (uint32_t)(uintptr_t)(self) + 0xc50u;
    { pnx_callee_eax = (*out_eax); *out_edx = t7; t8 = (Processor_ApplyPair((uint32_t)(uintptr_t)(self) + 0xc50u, (uint32_t)(uintptr_t)(self) + 0xc10u, reg_esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t9 = (*out_edx);
    *out_ecx = (uint32_t)(uintptr_t)(self) + 0xbd0u;
    { pnx_callee_eax = (*out_eax); *out_edx = t9; (Processor_ApplyPair((uint32_t)(uintptr_t)(self) + 0xbd0u, (uint32_t)(uintptr_t)(self) + 0xb50u, reg_esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t10 = (*out_ecx);
    *out_ecx = t10;
    { pnx_callee_eax = (*out_eax); *out_edx = (uint32_t)(uintptr_t)(self) + 0xc90u; (Processor_ApplyPair((uint32_t)(uintptr_t)(self) + 0xc90u, (uint32_t)(uintptr_t)(self) + 0xd10u, reg_esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_eax = (uint32_t)(uintptr_t)(self) + 0xcd0u;
    { pnx_callee_eax = (*out_eax); *out_edx = t12; t13 = (Processor_ApplyPair((uint32_t)(uintptr_t)(self) + 0xcd0u, (uint32_t)(uintptr_t)(self) + 0xd50u, reg_esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdc8u)), &pnx_callee_eax), pnx_callee_eax);
    t16 = (*out_edx);
    t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdc8u));
    d18 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, t15 + 8u)) * (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdc0u), (float)((float)d18));
    *out_edx = t16;
    t19 = (CAcc_fn_10009e00(t17, &pnx_callee_eax), pnx_callee_eax);
    t20 = (*out_edx);
    t21 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdc8u));
    d22 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, t19 + 0xcu)) * (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdc4u), (float)((float)d22));
    KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, t21), 3u, (uint32_t)(uintptr_t)(self) + 0xb10u, in_df);
    return;
}
