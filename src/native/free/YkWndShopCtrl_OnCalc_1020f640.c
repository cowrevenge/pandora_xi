/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020f640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndShopCtrl_OnCalc_1020f640.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "CTkItemInfo_OpenInfo_1013e410.h"

void YkWndShopCtrl_OnCalc(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((XI_GLOBAL(uint32_t, 0x10578204u)) == 0u)
    {
        eax = 0u;
        edx = in_edx;
        goto L_1020f6ae;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = 0u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        esi = xi_ld32(self + (8));
        if ((int32_t)(uint8_t)arg_0x8 >= (int16_t)xi_ld16(self + (4)))
        {
            eax = 0u;
            edi = (uint32_t)(int16_t)xi_ld16(self + (4));
        }
        else
        {
            edx = (uint8_t)arg_0x8;
            edi = (uint32_t)(int16_t)xi_ld16(self + (4));
            eax = xi_ld32(XI_PTR(unsigned char *, edx * 0x54u + esi + 0x48u));
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
        goto L_1020f693;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
    arg_0x8 = (uint32_t)(0u);
    arg_0x4 = (uint32_t)(eax);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    CTkItemInfo_CTkItemInfo_show_for_item(XI_CAST(struct CTkItemInfo *, ecx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), eax, ecx, edx, edx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return;
L_1020f693: ;
    if (eax != 0u)
    {
        t1 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2));
        t2 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
        *out_edi = edi;
        *out_edx = t1;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t3 = (CTkItemInfo_OpenInfo(XI_CAST(unsigned char *, ecx), 1u, t2, t1, 0u, 0u, 0u, 0u, 0u, edi, machine_edx, esi, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t4 = machine_edx;
        eax = t3;
        edx = t4;
    }
L_1020f6ae: ;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
