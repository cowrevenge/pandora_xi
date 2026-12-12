/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10098140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x0E8_camp_b_10098140.h"

void send_0x0E8_camp_b(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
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
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld32(self + (368)) == 0x1cu)
    {
        eax = xi_ld32(self + (368));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (368));
        if (eax == 0x1fu)
        {
            edx = in_edx;
        }
        else
        {
            if ((xi_ld32(self + (288)) >> 8u & 2u) == 0u)
            {
                eax = xi_ld32(self + (288));
                edx = in_edx;
            }
            else
            {
                t1 = xi_ld32(self + (120));
                *out_eax = t1;
                *out_ecx = (uint32_t)(uintptr_t)(self);
                *out_edx = in_edx;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                t2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0xe8u, t1, t1);
                t3 = in_ecx;
                t4 = machine_edx;
                if (t2 == 0u)
                {
                    eax = t2;
                    edx = t4;
                }
                else
                {
                    eax = t2;
                    ecx = t3;
                    edx = t4;
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                    t5 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(eax, 8u, 0u);
                    t6 = machine_edx;
                    eax = t5;
                    edx = t6;
                }
            }
        }
    }
    *out_edx = edx;
    return;
}
