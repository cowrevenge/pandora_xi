/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019c130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsLanguageConfigMenuSubA_OnKeyDown_1019c130.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "config_get_value_10193850.h"

uint32_t FsLanguageConfigMenuSubA_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if ((int16_t)arg2 < 1)
        {
            eax = (in_eax & 0xffff0000u) | (uint16_t)arg2;
            edx = in_edx;
        }
        else
        {
            if ((int16_t)arg2 >= 15)
            {
                eax = (in_eax & 0xffff0000u) | (uint16_t)arg2;
                edx = in_edx;
            }
            else
            {
                t1 = xi_ld32(XI_PTR(unsigned char *, 0x1037a0b4u + (uint32_t)(int16_t)arg2 * 8u));
                t2 = xi_ld32(XI_PTR(unsigned char *, 0x1037a0b0u + (uint32_t)(int16_t)arg2 * 8u));
                *out_ecx = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                t3 = (FsConfig_setConfigValue(t2, t1, (pnx_sp0_src - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
                t4 = (*out_ecx);
                t5 = xi_ld32(XI_PTR(unsigned char *, 0x1037a0b8u + (uint32_t)(int16_t)arg2 * 8u - 8u));
                *out_ecx = t4;
                pnx_esp = pnx_sp0_src - 0x8u;
                t6 = (config_get_value(t5, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
                t7 = (*out_ecx);
                t8 = (uint32_t)(int16_t)arg2 - 1u;
                xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)((int32_t)(t8 - (uint32_t)((int32_t)t8 >> 0x1fu)) >> 1u) + 0x18u), (uint8_t)(t6 != 0u));
                eax = (uint32_t)((int32_t)(t8 - (uint32_t)((int32_t)t8 >> 0x1fu)) >> 1u);
                edx = (uint32_t)((int32_t)t8 >> 0x1fu);
            }
        }
    }
    *out_edx = edx;
    return eax;
}
