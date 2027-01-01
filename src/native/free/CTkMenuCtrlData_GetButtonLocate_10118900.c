/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10118900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"

uint32_t CTkMenuCtrlData_GetButtonLocate(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton((struct CTkMenuCtrlData *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, eax, edi, edx, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        if (xi_ld16(XI_PTR(unsigned char *, eax) + (58)) != xi_ld16(self + (76)))
        {
            ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (42));
            edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (44));
            edi = (in_edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (58));
        }
        else
        {
            ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (42));
            edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (44));
            edi = (in_edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (58));
            if (xi_ld8(self + (99)) != 0u)
            {
                ebx = (in_ebx & 0xffffff00u) | xi_ld8(self + (99));
                if ((uint8_t)arg3 != 0u)
                {
                    ebx = (ebx & 0xffffff00u) | (uint8_t)arg3;
                    if (xi_ld32(XI_PTR(unsigned char *, eax) + (16)) == 5u)
                    {
                        ecx = ecx + 1u;
                        edx = edx + 1u;
                    }
                    else
                    {
                        if ((uint8_t)arg4 == 0u)
                        {
                            ecx = ecx - 1u;
                            edx = edx - 1u;
                        }
                        else
                        {
                            ecx = ecx - 1u;
                            edx = edx - 1u;
                            if ((int16_t)xi_ld16(self + (94)) > 0)
                            {
                                ecx = ecx + 2u;
                                edx = edx + 2u;
                            }
                        }
                    }
                }
            }
        }
        xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)((uint16_t)ecx));
        xi_st16(XI_PTR(unsigned char *, arg1) + (2), (uint16_t)((uint16_t)edx));
        xi_st16(XI_PTR(unsigned char *, arg1) + (4), (uint16_t)((uint16_t)((uint16_t)ecx + xi_ld16(XI_PTR(unsigned char *, eax) + (46)))));
        xi_st16(XI_PTR(unsigned char *, arg1) + (6), (uint16_t)((uint16_t)((uint16_t)edx + xi_ld16(XI_PTR(unsigned char *, eax) + (48)))));
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
