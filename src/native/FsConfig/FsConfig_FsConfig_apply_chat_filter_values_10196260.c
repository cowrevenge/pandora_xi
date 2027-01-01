/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10196260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_FsConfig_apply_chat_filter_values_10196260.h"
#include "SetChatFilterValue_10193bc0.h"
#include "config_get_value_10193850.h"

void FsConfig_FsConfig_apply_chat_filter_values(struct FsConfig *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    edi = 0u;
L_10196267: ;
    if ((uint8_t)arg1 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg1;
        goto L_10196279;
    }
    if (xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xcu)) == 6u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        goto L_101962b0;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
L_10196279: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 4u)) != 0x43u)
    {
        esi = edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        t3 = xi_ld32(XI_PTR(unsigned char *, esi + 0x20u));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(t3));
    }
    else
    {
        esi = edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        *out_edx = edx;
        { pnx_callee_eax = eax; t1 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t2 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(t1));
        eax = t1;
        edx = t2;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x24u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x24u));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x24u));
        t4 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
        t5 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
        *out_eax = t5;
        t6 = SetChatFilterValue(0u, XI_CAST(unsigned char *, ecx), t5, t4, reg_ebx, reg_edi, t4, reg_esi, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
    }
L_101962b0: ;
    if ((int32_t)(edi + 0x2cu) < 9108)
    {
        edi = edi + 0x2cu;
        goto L_10196267;
    }
    return;
}
