/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10289500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBResolveSkelRefs_10289500.h"
#include "sq_debug_printf_102858b0.h"

void sqmdDMBResolveSkelRefs(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (88)) > 0)
    {
        edi = 0u;
L_10289511: ;
        if ((xi_ld8(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (84)))) & 0x20u) == 0u)
        {
            t1 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (80))));
            if (t1 >> 0x10u == arg3)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
                ebp = (uint16_t)t1;
                esi = t1 >> 0x10u;
                *out_eax = arg3;
                *out_ecx = ecx;
                *out_edx = arg2;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
                t2 = pnx_gcall(0x1027c9a0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_edi));
                t3 = (*out_ecx);
                t4 = (*out_edx);
                if (t2 == 0u)
                {
                    eax = t2;
                    ecx = t3;
                    edx = t4;
                    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-20)));
                    sq_debug_printf(0x103b9444u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    xi_st32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (80))), (uint32_t)(0u));
                }
                else
                {
                    eax = t2;
                    xi_st32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (80))), (uint32_t)(eax + 0x24u));
                }
            }
        }
        if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (88)))
        {
            edi = edi + 1u;
            goto L_10289511;
        }
    }
    return;
}
