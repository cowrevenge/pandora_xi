/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10034190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzSk2_debug_print_header_10034190.h"
#include "Font_QueueText_100384b0.h"
#include "free_snprintf_10313507_10313507.h"

uint32_t KzSk2_debug_print_header(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double d3;
    double d8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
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
    t5 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u));
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(0x103516c0u));
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0x400u));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    *out_ecx = t5;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
    { xi_st32(pnx_sp0 + (-1064), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024)))); xi_st32(pnx_sp0 + (-1060), (uint32_t)(arg1)); free_snprintf_10313507((uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), 0x400u, 0x103516c0u, t5, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, (pnx_sp0_src - 0x43cu), out_ecx); }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(t6));
    d8 = (double)(float)xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) + (double)(XI_GLOBAL(float, 0x1032a1acu)));
    xi_stf32(pnx_sp0 + (-1040), (float)((float)d8));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    *out_edx = t7;
    t9 = Font_QueueText(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), arg1, cow_f2bits(d8), 0u);
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
}
