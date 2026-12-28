/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006a180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Camera_SetupMatrices_1006a180.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"
#include "Processor_ApplyPair_1006ad50.h"

void Camera_SetupMatrices(unsigned char *self, uint32_t in_df, uint32_t in_edi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (uint32_t)(uintptr_t)(KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, xi_ld32(self + (3528))), 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xb50u), in_df));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xb50u);
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xb90u);
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(self + (3008), (uint32_t)(0u));
    xi_st32(self + (3012), (uint32_t)(0u));
    xi_st32(self + (3016), (uint32_t)(0u));
    xi_st32(self + (3020), (uint32_t)(0x3f800000u));
    d1 = (double)xi_ldf32(self + (2904));
    xi_stf32(self + (3508), (float)((float)-d1));
    d2 = (double)xi_ldf32(self + (2920));
    xi_stf32(self + (3512), (float)((float)-d2));
    d3 = (double)xi_ldf32(self + (2936));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xb50u);
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd50u);
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(self + (3408), (uint32_t)(0x3f800000u));
    xi_stf32(self + (3516), (float)((float)-d3));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xb50u);
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd10u);
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(self + (3412), (uint32_t)(0u));
    xi_st32(self + (3416), (uint32_t)(0u));
    xi_st32(self + (3440), (uint32_t)(0u));
    xi_st32(self + (3444), (uint32_t)(0u));
    xi_st32(self + (3448), (uint32_t)(0x3f800000u));
    xi_st32(self + (3360), (uint32_t)(0u));
    xi_st32(self + (3364), (uint32_t)(0x3f800000u));
    xi_st32(self + (3368), (uint32_t)(0u));
    xi_st32(self + (3348), (uint32_t)(0u));
    xi_st32(self + (3380), (uint32_t)(0u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    t4 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    t5 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc10u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd10u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd50u))));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc50u);
    pnx_esp = pnx_sp0_src - 0x10u;
    t8 = (uint32_t)(uintptr_t)((Processor_ApplyPair((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc50u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc10u), esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t9 = (*out_edx);
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xbd0u);
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = (uint32_t)(uintptr_t)((Processor_ApplyPair((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xbd0u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xb50u), esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t10 = (*out_ecx);
    *out_ecx = t10;
    pnx_esp = pnx_sp0_src - 0x14u;
    *out_eax = (uint32_t)(uintptr_t)((Processor_ApplyPair((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc90u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd10u), esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcd0u);
    pnx_esp = pnx_sp0_src - 0x1cu;
    t13 = (uint32_t)(uintptr_t)((Processor_ApplyPair((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcd0u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd50u), esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t14 = (*out_edx);
    *out_edx = t14;
    pnx_esp = pnx_sp0_src - 0x24u;
    t15 = (CAcc_fn_10009e00((uint32_t)(uintptr_t)(xi_ld32(self + (3528))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t16 = (*out_edx);
    t17 = xi_ld32(self + (3528));
    d18 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, t15) + (8)) * (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(self + (3520), (float)((float)d18));
    *out_edx = t16;
    t19 = (CAcc_fn_10009e00(t17, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t20 = (*out_edx);
    t21 = xi_ld32(self + (3528));
    d22 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, t19) + (12)) * (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(self + (3524), (float)((float)d22));
    *out_eax = (uint32_t)(uintptr_t)(KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, t21), 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xb10u), in_df));
    return;
}
