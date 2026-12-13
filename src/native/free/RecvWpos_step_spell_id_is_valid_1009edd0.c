/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009edd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvWpos_step_spell_id_is_valid_1009edd0.h"
#include "packet_byte_to_radians_100dd990.h"
#include "spell_id_is_valid_10086fc0.h"

void RecvWpos_step_spell_id_is_valid(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d6;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    t1 = xi_ld16(XI_PTR(unsigned char *, arg1) + (20));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (spell_id_is_valid(t1, t1, &pnx_callee_eax), 0u);
    t3 = in_ecx;
    t4 = machine_edx;
    if ((uint8_t)t2 != 0u)
    {
        ecx = t3;
        edx = t4;
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) != 0u)
        {
            t5 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (23));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            packet_byte_to_radians(t5, &pnx_callee_st, &pnx_callee_top, 0u);
            d6 = xi_fpop(pnx_st, pnx_top);
            t7 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg1) + (20)) * 4u));
            xi_st32(XI_PTR(unsigned char *, t7) + (20), (uint32_t)(0u));
            xi_stf32(XI_PTR(unsigned char *, t7) + (24), (uint32_t)((float)d6));
            xi_st32(XI_PTR(unsigned char *, t7) + (28), (uint32_t)(0u));
            t8 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg1) + (20)) * 4u));
            xi_st32(XI_PTR(unsigned char *, t8) + (52), (uint32_t)(0u));
            xi_stf32(XI_PTR(unsigned char *, t8) + (56), (uint32_t)((float)d6));
            xi_st32(XI_PTR(unsigned char *, t8) + (60), (uint32_t)(0u));
        }
    }
    return;
}
