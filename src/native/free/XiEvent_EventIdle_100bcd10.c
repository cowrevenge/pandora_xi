/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bcd10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_EventIdle_100bcd10.h"
#include "XiEvent_XiEvent_exec_prog_if_running_100bccd0.h"

uint32_t XiEvent_EventIdle(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_edx = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) != 0u)
    {
        eax = 0u;
        edx = 0xffu;
        edi = (uint32_t)(uintptr_t)(self) + 0x24u;
L_100bcd29: ;
        if ((int16_t)xi_ld16(XI_PTR(unsigned char *, edi)) <= (int32_t)edx)
        {
            ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi));
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u), (uint16_t)((uint16_t)eax));
            edx = ecx;
        }
        if ((int32_t)(eax + 1u) < 16)
        {
            eax = eax + 1u;
            edi = edi + 0x20u;
            goto L_100bcd29;
        }
        eax = eax + 1u;
        if ((XI_GLOBAL(uint8_t, 0x104804c2u)) != 0u)
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104804c2u));
            goto L_100bcd55;
        }
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104804c2u));
        if ((XI_GLOBAL(uint8_t, 0x10487034u)) == 0u) goto L_100bcd5e;
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487034u));
L_100bcd55: ;
        if ((XI_GLOBAL(uint8_t, 0x104808f0u)) == 0u) goto L_100bcdc1;
L_100bcd5e: ;
        if (edx != 0xffu)
        {
            t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)) + 0x124u)) & 0xfffdffffu;
            t2 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u));
            xi_st32(XI_PTR(unsigned char *, t2 + 0x124u), (uint32_t)(t1));
            t3 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x26u));
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)t3));
            { xi_st32(pnx_sp0 + (-8), (uint32_t)(0x80u)); (XiEvent_XiEvent_exec_prog_if_running(XI_CAST(struct XiEvent *, (uint32_t)(uintptr_t)(self)), (edx & 0xffff0000u) | t3, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &reg_edx), pnx_callee_eax); }
            t4 = (*out_ecx);
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x26u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u))));
        }
    }
L_100bcdc1: ;
    return reg_eax;
}
