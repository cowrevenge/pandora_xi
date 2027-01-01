/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012ff30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_PhaseSetbackKick_1012ff30.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "SendReqPost_get_100f7e70.h"

void CTkDelivery_PhaseSetbackKick(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x5du), (uint8_t)(1u));
    edx = in_edx;
    esi = 0x2c7d8u;
    edi = 0u;
    loc_4 = 0u;
    loc_8 = xi_ld32(pnx_sp0 + (-8)) & 0xffffffu;
L_1012ff50: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x104dfd98u)))) == 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x104dfd98u)))) - 1u;
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_1012ff61;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x104dfd98u)))) - 1u;
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (eax != 0xfu) goto L_1012ff7d;
    eax = eax - 0xfu;
L_1012ff61: ;
    *out_edx = edx;
    t1 = SendReqPost_get(2u, edi, 0xffffffffu, eax, (pnx_sp0_src - 0x24u), out_ecx);
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
        loc_8 = (loc_8 & 0xffffffu) | 0x1000000u;
    }
    else
    {
        edx = t2;
        loc_4 = loc_4 + 1u;
    }
L_1012ff7d: ;
    if ((int32_t)(esi + 0x48u) < 182808)
    {
        esi = esi + 0x48u;
        edi = edi + 1u;
        goto L_1012ff50;
    }
    if (loc_4 == 0u)
    {
        eax = loc_4;
        goto L_1012ffab;
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c0u), (uint32_t)(0x12cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u), (uint16_t)(0x17u));
    return;
L_1012ffab: ;
    if (loc_8 >> 0x18u == 0u)
    {
        eax = (eax & 0xffffff00u) | loc_8 >> 0x18u;
    }
    else
    {
        eax = (eax & 0xffffff00u) | loc_8 >> 0x18u;
        if ((XI_GLOBAL(uint32_t, 0x10578158u)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
            *out_eax = eax;
            t3 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x1cu), 0x85u, (0x85u >> 8), (0x85u >> 16), &pnx_callee_eax, out_edx);
            eax = t3;
        }
    }
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c0u), (uint32_t)(0xffffffffu));
    xi_st8(XI_PTR(unsigned char *, t4 + 0x5du), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b6u))));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b6u), (uint16_t)(0x18u));
    return;
}
