/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006ed10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_CMoProcessor_CalcScreenBoundsAndVisible_1006ed10.h"

void CMoProcessor_CMoProcessor_CalcScreenBoundsAndVisible(uint32_t pnx_entry, struct CMoProcessor *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x10, uint32_t arg_0x14, float arg_0x18, float arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
double d10;
    double d11;
    double d12;
    double d14;
    double d16;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t13;
    uint32_t t15;
    uint32_t t17;
    uint32_t t2;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t4;
    double x0;
    double x1;
    double x2;
    double x3;
    double x4;
    ;
    switch (pnx_entry)
    {
    case 0x1006ed84u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct CMoProcessor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006ed84;
    case 0x1006ed94u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct CMoProcessor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006ed94;
    case 0x1006ed9au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct CMoProcessor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006ed9a;
    case 0x1006edeeu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct CMoProcessor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006edee;
    case 0x1006ee15u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct CMoProcessor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x4 = xi_st(pnx_st, pnx_top, 0); x3 = xi_st(pnx_st, pnx_top, 1); x2 = xi_st(pnx_st, pnx_top, 2); x1 = xi_st(pnx_st, pnx_top, 3); x0 = xi_st(pnx_st, pnx_top, 4); (*pnx_top) = ((*pnx_top) + 5u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006ee15;
    case 0x1006ee1bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct CMoProcessor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x4 = xi_st(pnx_st, pnx_top, 0); x3 = xi_st(pnx_st, pnx_top, 1); x2 = xi_st(pnx_st, pnx_top, 2); x1 = xi_st(pnx_st, pnx_top, 3); x0 = xi_st(pnx_st, pnx_top, 4); (*pnx_top) = ((*pnx_top) + 5u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006ee1b;
    case 0x1006ee2au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct CMoProcessor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x4 = xi_st(pnx_st, pnx_top, 0); x3 = xi_st(pnx_st, pnx_top, 1); x2 = xi_st(pnx_st, pnx_top, 2); x1 = xi_st(pnx_st, pnx_top, 3); x0 = xi_st(pnx_st, pnx_top, 4); (*pnx_top) = ((*pnx_top) + 5u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006ee2a;
    case 0x1006ee32u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct CMoProcessor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006ee32;
    case 0x1006ee3cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct CMoProcessor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x4 = xi_st(pnx_st, pnx_top, 0); x3 = xi_st(pnx_st, pnx_top, 1); x2 = xi_st(pnx_st, pnx_top, 2); x1 = xi_st(pnx_st, pnx_top, 3); x0 = xi_st(pnx_st, pnx_top, 4); (*pnx_top) = ((*pnx_top) + 5u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006ee3c;
    case 0x1006ee3eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct CMoProcessor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006ee3e;
    case 0x1006ee4bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct CMoProcessor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006ee4b;
    case 0x1006ee4du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct CMoProcessor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006ee4d;
    case 0x1006ee88u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct CMoProcessor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006ee88;
    case 0x1006ee90u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct CMoProcessor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006ee90;
    case 0x1006eea1u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct CMoProcessor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006eea1;
    case 0x1006eea9u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct CMoProcessor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006eea9;
    case 0x1006eeb8u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct CMoProcessor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006eeb8;
    case 0x1006eec0u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct CMoProcessor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006eec0;
    case 0x1006eecfu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct CMoProcessor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006eecf;
    case 0x1006eed5u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct CMoProcessor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006eed5;
    case 0x1006eee8u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct CMoProcessor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006eee8;
    case 0x1006eefbu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct CMoProcessor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006eefb;
    case 0x1006ef0eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct CMoProcessor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006ef0e;
    case 0x1006ef21u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct CMoProcessor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006ef21;
    case 0x1006ef27u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct CMoProcessor *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006ef27;
    case 0x1006ef31u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006ef31;
    default: break;
    }
E_1006ed10:
    t1 = arg_0x14;
    t2 = arg_0x10;
    self->field_0xa94 = (uint32_t)(0u);
;
    self->field_0xa98 = (uint32_t)(0x461c4000u);
;
    self->field_0xa9c = (uint32_t)(0xc61c4000u);
;
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704), (uint32_t)(t3));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1));
    esi = t4;
E_1006ed84:
    if ((int32_t)arg3 <= 0)
    {
        loc_c = 0x461c4000u;
        loc_10 = 0x461c4000u;
        loc_8 = 0xc61c4000u;
        x0 = cow_bits2f(0xc61c4000u);
    }
    else
    {
E_1006ed94:
        eax = arg3;
        ecx = arg2;
        edx = arg3;
        loc_c = 0x461c4000u;
        loc_10 = 0x461c4000u;
        loc_8 = 0xc61c4000u;
        x0 = cow_bits2f(0xc61c4000u);
L_1006ed9a: ;
E_1006ed9a:
        d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (44)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (28)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (60)));
        if (d5 == (double)(XI_GLOBAL(float, 0x103295d8u)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d5, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 4u, in_fswx);
            x3 = d5;
            x2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (36)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (52)));
            x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (32)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (48)));
E_1006ee32:
            x3 = (double)(XI_GLOBAL(float, 0x1032961cu));
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d5, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 4u, in_fswx);
            x3 = d5;
            x2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (36)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (52)));
            x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (32)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (48)));
E_1006edee:
            d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (40)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (56))) / x3);
            d7 = (double)(self->field_0xa98);
            if (!(d6 < d7))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d6, d7, (*pnx_top), 5u, in_fswx);
                x4 = d6;
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d6, d7, (*pnx_top), 5u, in_fswx);
                x4 = d6;
E_1006ee15:
                self->field_0xa98 = (float)((float)x4);
;
            }
E_1006ee1b:
            d8 = (double)(self->field_0xa9c);
            if ((xi_fsw(x4, d8, (*pnx_top), 5u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(x4, d8, (*pnx_top), 5u, in_fswx) & 0x4100u;
E_1006ee3c: ;
            }
            else
            {
                eax = xi_fsw(x4, d8, (*pnx_top), 5u, in_fswx) & 0x4100u;
E_1006ee2a:
                self->field_0xa9c = (float)((float)x4);
;
            }
E_1006ee3e:
            if (!(x3 < (double)(XI_GLOBAL(float, 0x103295d8u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x3, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 4u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x3, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 4u, in_fswx);
E_1006ee4b:
                x3 = -x3;
            }
        }
E_1006ee4d:
        d9 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x3);
        d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * x1) + (double)(XI_GLOBAL(float, 0x1032961cu))) * (double)arg_0x18);
        arg_0x14 = xi_as_u32((float)((float)d10));
        d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - xi_fr(pnx_fcw, d9 * x2)) * (double)arg_0x1c);
        arg_0x10 = xi_as_u32((float)((float)d11));
        d12 = (double)xi_as_f32(arg_0x14);
        if (!(d12 < cow_bits2f(loc_10)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d12, cow_bits2f(loc_10), (*pnx_top), 1u, in_fswx);
        }
        else
        {
E_1006ee88:
            t13 = arg_0x14;
            eax = t13;
            loc_10 = t13;
        }
E_1006ee90:
        d14 = (double)xi_as_f32(arg_0x14);
        if ((xi_fsw(d14, cow_bits2f(loc_8), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d14, cow_bits2f(loc_8), (*pnx_top), 1u, in_fswx) & 0x4100u;
        }
        else
        {
E_1006eea1:
            t15 = arg_0x14;
            eax = t15;
            loc_8 = t15;
        }
E_1006eea9:
        d16 = (double)xi_as_f32(arg_0x10);
        if (!(d16 < cow_bits2f(loc_c)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d16, cow_bits2f(loc_c), (*pnx_top), 1u, in_fswx);
        }
        else
        {
E_1006eeb8:
            t17 = arg_0x10;
            eax = t17;
            loc_c = t17;
        }
E_1006eec0:
        d18 = (double)arg_0x10;
        if ((xi_fsw(d18, x0, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d18, x0, (*pnx_top), 1u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d18, x0, (*pnx_top), 1u, in_fswx) & 0x4100u;
E_1006eecf:
            x0 = (double)arg_0x10;
        }
E_1006eed5:
        d19 = (double)arg_0x14;
        if ((xi_fsw(d19, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d19, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d19, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
E_1006eee8:
            d20 = (double)arg_0x18;
            d21 = xi_fr(pnx_fcw, d20 + d20);
            d22 = (double)arg_0x14;
            if ((xi_fsw(d21, d22, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d21, d22, (*pnx_top), 1u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d21, d22, (*pnx_top), 1u, in_fswx) & 0x4100u;
E_1006eefb:
                d23 = (double)arg_0x10;
                if ((xi_fsw(d23, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d23, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d23, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
E_1006ef0e:
                    d24 = (double)arg_0x1c;
                    d25 = xi_fr(pnx_fcw, d24 + d24);
                    d26 = (double)arg_0x10;
                    if ((xi_fsw(d25, d26, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(d25, d26, (*pnx_top), 1u, in_fswx) & 0x4100u;
                    }
                    else
                    {
                        eax = xi_fsw(d25, d26, (*pnx_top), 1u, in_fswx) & 0x4100u;
E_1006ef21:
                        self->field_0xa94 = (uint32_t)((self->field_0xa94) + 1u);
;
                    }
                }
            }
        }
E_1006ef27:
        if (edx != 1u)
        {
            ecx = ecx + 0x10u;
            edx = edx - 1u;
            goto L_1006ed9a;
        }
    }
E_1006ef31:
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (float)((float)cow_bits2f(loc_10)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(loc_c));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(loc_8));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (float)((float)x0));
    t27 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
    t28 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    xi_st32(XI_PTR(unsigned char *, t28) + (2704), (uint32_t)(t27));
    xi_st32(XI_PTR(unsigned char *, t27 * 4u + t28 + 0xa10u), (uint32_t)(esi));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
