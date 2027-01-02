/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025b6a0 */
#define XI_TYPED
#include "DmsgText_CountChars_1025b6a0.h"
#include "char_is_double_byte_lead_1011da80.h"

uint32_t DmsgText_CountChars(uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (arg2 == 0)
    {
        edx = in_edx;
        edi = 0u;
    }
    else
    {
        ecx = self;
        edx = in_edx;
        esi = 0u;
        edi = 0u;
    L_1025b6b4:;
        if ((*(uint8_t *)(arg1 + esi)) != 0x15u)
        {
            eax = (uint32_t)arg1 + (uint32_t)esi;
            ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)(arg1 + esi));
            *out_ecx = (uint32_t)ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = reg_eax;
                t1 = (char_is_double_byte_lead(eax, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            t2 = (*out_ecx);
            t3 = (uint32_t)(*out_edx);
            ecx = t2;
            edx = t3;
            esi = (uint32_t)esi + t1;
            edi = edi + t1;
        }
        else
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)(arg1 + esi));
            esi = (uint32_t)esi + 1u;
        }
        if ((uint32_t)esi < (uint32_t)arg2)
        {
            goto L_1025b6b4;
        }
    }
    *out_edx = edx;
    return edi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_CountChars(a0, a1, a2, a3, a4, a5, a6) DmsgText_CountChars((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
