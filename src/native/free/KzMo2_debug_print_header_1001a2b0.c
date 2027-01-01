/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001a2b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzMo2_debug_print_header_1001a2b0.h"
#include "Font_QueueText_100384b0.h"
#include "free_snprintf_10313507_10313507.h"

uint32_t KzMo2_debug_print_header(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double d12;
    double d16;
    double d20;
    double d3;
    double d7;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t21;
    uint32_t t22;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-1028), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1032), (uint32_t)(in_edi));
    t1 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(0x1035108cu));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(0x400u));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
    { xi_st32(pnx_sp0 + (-1032), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-1028), (uint32_t)(in_esi)); free_snprintf_10313507((uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), 0x400u, 0x1035108cu, t1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, (pnx_sp0_src - 0x41cu), out_ecx); }
    t2 = (*out_ecx);
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(0u));
    d3 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) + (double)(XI_GLOBAL(float, 0x1032a1acu)));
    arg_0x8 = xi_as_u32((float)((float)d3));
    t4 = arg_0x8;
    xi_st32(pnx_sp0 + (-1056), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-1060), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-1064), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    Font_QueueText(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), arg1, t4, 0u);
    t5 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u));
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(0x1035107cu));
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0x400u));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
    { xi_st32(pnx_sp0 + (-1064), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024)))); xi_st32(pnx_sp0 + (-1060), (uint32_t)(arg1)); free_snprintf_10313507((uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), 0x400u, 0x1035107cu, t5, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, (pnx_sp0_src - 0x43cu), out_ecx); }
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-1084), (uint32_t)(0u));
    d7 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) + (double)(XI_GLOBAL(float, 0x1032a1acu)));
    arg_0x8 = xi_as_u32((float)((float)d7));
    t8 = arg_0x8;
    xi_st32(pnx_sp0 + (-1088), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-1092), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-1096), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
    Font_QueueText(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), arg1, t8, 0u);
    t9 = (*out_ecx);
    t10 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(0x10351070u));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(0x400u));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    { xi_st32(pnx_sp0 + (-1032), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-1028), (uint32_t)(in_esi)); t11 = free_snprintf_10313507((uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), 0x400u, 0x10351070u, t10, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, (pnx_sp0_src - 0x41cu), out_ecx); }
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(0u));
    d12 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) + (double)(XI_GLOBAL(float, 0x1032a1acu)));
    arg_0x8 = xi_as_u32((float)((float)d12));
    t13 = arg_0x8;
    xi_st32(pnx_sp0 + (-1056), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-1060), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-1064), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    *out_ecx = t13;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
    Font_QueueText(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), arg1, t13, 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    d16 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u));
    xi_stf64(pnx_sp0 + (-1040), (double)(d16));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(0x10351064u));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)(0x400u));
    xi_st32(pnx_sp0 + (-1052), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    *out_ecx = t14;
    *out_edx = t15;
    { xi_st32(pnx_sp0 + (-1036), (uint32_t)(cow_dhi(d16))); xi_st32(pnx_sp0 + (-1032), (uint32_t)(in_edi)); t17 = free_snprintf_10313507((uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), 0x400u, 0x10351064u, cow_dlo(d16), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, (pnx_sp0_src - 0x420u), out_ecx); }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(t18));
    d20 = (double)(float)xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) + (double)(XI_GLOBAL(float, 0x1032a1acu)));
    xi_stf32(pnx_sp0 + (-1040), (float)((float)d20));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    *out_edx = t19;
    t21 = Font_QueueText(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), arg1, cow_f2bits(d20), 0u);
    t22 = (*out_edx);
    *out_edx = t22;
    return t21;
}
