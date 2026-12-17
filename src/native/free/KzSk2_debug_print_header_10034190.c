/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10034190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzSk2_debug_print_header_10034190.h"
#include "Font_QueueText_100384b0.h"
#include "free_snprintf_10313507_10313507.h"

uint32_t KzSk2_debug_print_header(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[1152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1112;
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
;
    xi_st32(pnx_sp0 + (-1028), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1032), (uint32_t)(in_edi));
    t1 = xi_ld8(self + (48));
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(0x1035108cu));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(0x400u));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    xi_st32(pnx_sp0 + (-1084), xi_ld32(pnx_sp0 + (-1024)));
    free_snprintf_10313507((uint32_t)(uintptr_t)(pnx_sp0 + (-1024)), 0x400u, 0x1035108cu, t1, in_edi, in_esi);
    t2 = in_ecx;
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(0u));
    d3 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) + (double)(XI_GLOBAL(float, 0x1032a1acu)));
    arg_0x8 = xi_as_u32((float)((float)d3));
    t4 = arg_0x8;
    xi_st32(pnx_sp0 + (-1056), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-1060), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-1064), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    xi_st32(pnx_sp0 + (1024), xi_ld32(pnx_sp0 + (-1048)));
    (Font_QueueText((uint32_t)(uintptr_t)(pnx_sp0 + (-1024)), arg1, t4, 0u, 0u), 0u);
    t5 = xi_ld16(self + (50));
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(0x103516c0u));
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0x400u));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    *out_ecx = t5;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    xi_st32(pnx_sp0 + (1048), xi_ld32(pnx_sp0 + (-1056)));
    free_snprintf_10313507((uint32_t)(uintptr_t)(pnx_sp0 + (-1024)), 0x400u, 0x103516c0u, t5, (uint32_t)(uintptr_t)(pnx_sp0 + (-1024)), arg1);
    t6 = in_ecx;
    t7 = in_edx;
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(t6));
    d8 = (double)(float)xi_fr(pnx_fcw, (double)arg_0x8 + (double)(XI_GLOBAL(float, 0x1032a1acu)));
    xi_stf32(pnx_sp0 + (-1040), (float)((float)d8));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    *out_edx = t7;
    xi_st32(pnx_sp0 + (1056), xi_ld32(pnx_sp0 + (-1032)));
    t9 = (Font_QueueText((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024)), arg1, cow_f2bits(d8), 0u, 0u), 0u);
    t10 = in_edx;
    *out_edx = t10;
    return t9;
    return 0u;
}
