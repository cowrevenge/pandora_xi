/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10098140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x0E8_camp_b_10098140.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

void send_0x0E8_camp_b(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                t2 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xe8u, t1, t1, (*out_ecx), 0u, edx, edx, 0xe8u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t3 = (*out_ecx);
                t4 = (*out_edx);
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
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                    t5 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), 8u, 0u);
                    t6 = (*out_edx);
                    eax = t5;
                    edx = t6;
                }
            }
        }
    }
    *out_edx = edx;
    return;
}
