/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101eced0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndGuildSellListCtrl_OnCalc_101eced0.h"
#include "CTkItemInfo_CTkItemInfo_open_or_reset_1013e260.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "CTkItemInfo_Open_1013e3b0.h"

void YkWndGuildSellListCtrl_OnCalc(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg_0x4 == 0u)
    {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_101ecf40;
    }
    if ((XI_GLOBAL(uint32_t, 0x10578204u)) == 0u)
    {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_101ecf40;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
    if (xi_ld32(self + (8)) == 0u)
    {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_101ecf40;
    }
    esi = xi_ld32(self + (8));
    if ((int32_t)(uint8_t)arg_0x8 >= (int16_t)xi_ld16(self + (4)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (4));
        edx = (uint8_t)arg_0x8;
        goto L_101ecf40;
    }
    edx = (uint8_t)arg_0x8;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
        esi = xi_ld32(XI_PTR(unsigned char *, edx * 0x54u + esi + 0x48u));
        edx = edx * 0x15u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
        esi = xi_ld32(XI_PTR(unsigned char *, edx * 0x54u + esi + 0x48u));
        edx = edx * 0x15u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (CTkItemInfo_Open(XI_CAST(unsigned char *, ecx), 1u, 1u, 0u, 0u, 0u, 0u, esi, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t2 = (*out_edx);
        eax = t1;
        ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
        edx = t2;
    }
    if (esi == 0u) goto L_101ecf44;
    if (esi == 1u) goto L_101ecf44;
    t3 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (CTkItemInfo_CTkItemInfo_open_or_reset(XI_CAST(struct CTkItemInfo *, ecx), t3, 0u, 0u, 0u, t3, (*out_edx), (pnx_esp - 0x14u), &pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_101ecf40: ;
    *out_edx = edx;
    return;
L_101ecf44: ;
    arg_0x8 = (uint32_t)(0u);
    arg_0x4 = (uint32_t)(0u);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    CTkItemInfo_CTkItemInfo_show_for_item(XI_CAST(struct CTkItemInfo *, ecx), arg_0x4, arg_0x8, eax, edx, pnx_esp, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return;
}
