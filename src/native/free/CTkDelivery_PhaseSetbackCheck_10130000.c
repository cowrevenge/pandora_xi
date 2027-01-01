/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10130000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_PhaseSetbackCheck_10130000.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"

void CTkDelivery_PhaseSetbackCheck(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;

    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7d0u)) & 0x4000000u) == 0u) goto L_1013002c;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7d0u));
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (xi_ld32(XI_PTR(unsigned char *, ecx + 0x2c7c8u)) != 0xau) goto L_10130072;
    xi_st32(XI_PTR(unsigned char *, ecx + 0x2c7d0u), (uint32_t)(eax & 0xfbffffffu));
L_1013004a: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c0u), (uint32_t)(0xffffffffu));
    xi_st8(XI_PTR(unsigned char *, t2 + 0x5du), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b6u))));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b6u), (uint16_t)(0x18u));
L_10130072: ;
    return;
L_1013002c: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c0u)) > 0) goto L_10130072;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c0u));
    if ((XI_GLOBAL(uint32_t, 0x10578158u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
        ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xcu), 0x85u, (0x85u >> 8), (0x85u >> 16), &pnx_callee_eax, &reg_edx);
        t1 = (*out_ecx);
        ecx = t1;
    }
    goto L_1013004a;
    return;
}
