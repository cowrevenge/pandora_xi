/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10232ab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_do_gcZoneSendQueSearch_wrapper_10232ab0.h"
#include "MenuPanelsSubD_test_global_indirect_10232760.h"

void recv_do_gcZoneSendQueSearch_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((uint8_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
    }
    else
    {
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t1 = (MenuPanelsSubD_test_global_indirect((in_eax & 0xffffff00u) | (uint8_t)arg2, &pnx_callee_eax), 0u);
        t2 = in_ecx;
        t3 = machine_edx;
        if ((uint8_t)t1 == 0u)
        {
            eax = t1;
            edx = t3;
        }
        else
        {
            ecx = t2;
            edx = t3;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10098fe0u)(1u, arg1);
            t5 = machine_edx;
            XI_GLOBAL(uint32_t, 0x10668edcu) = (uint32_t)(0u);
;
            eax = t4;
            edx = t5;
        }
    }
    *out_edx = edx;
    return;
}
