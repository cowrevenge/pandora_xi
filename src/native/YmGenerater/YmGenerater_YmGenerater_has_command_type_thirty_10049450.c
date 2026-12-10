/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10049450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_YmGenerater_has_command_type_thirty_10049450.h"
#include "CMoGeneratorClone_FindCmdByType_100492f0.h"

uint32_t YmGenerater_YmGenerater_has_command_type_thirty(struct YmGenerater *self, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = CMoGeneratorClone_FindCmdByType(XI_PTRP(unsigned char *, self), 0x30u, edx, &pnx_callee_edx);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1004946c;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = CMoGeneratorClone_FindCmdByType(XI_PTRP(unsigned char *, self), 0x30u, edx, &pnx_callee_edx);
    t4 = machine_edx;
    *out_edx = t4;
    xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(XI_PTR(unsigned char *, t3) + (4)));
    return t3;
L_1004946c: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = CMoGeneratorClone_FindCmdByType(XI_PTRP(unsigned char *, self), 0x72u, edx, &pnx_callee_edx);
    t6 = machine_edx;
    if (t5 == 0u)
    {
        eax = t5;
        edx = t6;
        goto L_10049485;
    }
    eax = t5;
    edx = t6;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = CMoGeneratorClone_FindCmdByType(XI_PTRP(unsigned char *, self), 0x72u, edx, &pnx_callee_edx);
    t8 = machine_edx;
    *out_edx = t8;
    xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (4)));
    return t7;
L_10049485: ;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)));
    return eax;
    return eax;
}
