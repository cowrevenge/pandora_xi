/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b8810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_lookatone_100b8810.h"
#include "XiEvent_GetActorIndex_100afb00.h"

void XiEvent_lookatone(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), eax, (uint32_t)(uintptr_t)(self), arg1, in_esi, arg1, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
    if ((uint8_t)t1 == 1u)
    {
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t2 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8)), eax, (uint32_t)(uintptr_t)(self), arg2, in_esi, arg2, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
        if ((uint8_t)t2 == 1u)
        {
            if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
                if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg2 * 4u)) != 0u)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg2 * 4u));
                    if (xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 9u & 1u)
                    {
                        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (288)) >> 9u & 1u)
                        {
                            t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (120));
                            xi_st32(pnx_sp0 + (-4), (uint32_t)(t3));
                            t4 = (xi_ld32(XI_PTR(unsigned char *, eax) + (300)) & 0xffff00ffu) | ((xi_ld32(XI_PTR(unsigned char *, eax) + (300)) >> 8u & 0xfdu) << 8u >> 8u | 1u) << 8u;
                            t5 = xi_ld32(XI_PTR(unsigned char *, ecx) + (116));
                            xi_st32(XI_PTR(unsigned char *, eax) + (300), (uint32_t)(t4));
                            xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (328), (uint16_t)((uint16_t)arg3));
                            xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (326), (uint16_t)((uint16_t)t5));
                        }
                    }
                }
            }
        }
    }
    return;
}
