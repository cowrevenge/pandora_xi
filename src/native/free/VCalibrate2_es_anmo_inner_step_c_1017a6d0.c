/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1017a6d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_es_anmo_inner_step_c_1017a6d0.h"
#include "VCalibrate2_es_anmo_inner_step_c_inner_step_10178720.h"

void VCalibrate2_es_anmo_inner_step_c(uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    edx = in_edx;
    esi = arg1;
    edi = 0u;
L_1017a6db: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t1 = (VCalibrate2_es_anmo_inner_step_c_inner_step(eax, &pnx_callee_eax), 0u);
        t2 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t1));
        if (t1 == 0u)
        {
            edx = t2;
        }
        else
        {
            eax = t1;
            edx = t2;
            xi_st8(XI_PTR(unsigned char *, 0x1065c4d8u + edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (6))));
        }
    }
    if ((int32_t)(edi + 1u) < 256)
    {
        esi = esi + 0x4cu;
        edi = edi + 1u;
        goto L_1017a6db;
    }
    return;
}
