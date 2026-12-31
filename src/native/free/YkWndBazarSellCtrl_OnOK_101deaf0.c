/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101deaf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarSellCtrl_OnOK_101deaf0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkMoneyCtrl_Open_10140d90.h"

uint32_t YkWndBazarSellCtrl_OnOK(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t ecx;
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
    uint32_t t9;
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = in_eax;
        edx = xi_ld32(self + (8));
        goto L_101deb8a;
    }
    edx = xi_ld32(self + (8));
    if ((int32_t)(uint8_t)arg1 >= (int16_t)xi_ld16(self + (4)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (4));
        goto L_101deb8a;
    }
    if (xi_ld32(XI_PTR(unsigned char *, edx + (uint8_t)arg1 * 0x54u + 0x48u)) == 0u)
    {
        eax = (uint8_t)arg1 * 8u - (uint8_t)arg1;
        goto L_101deb8a;
    }
    esi = xi_ld32(XI_PTR(unsigned char *, edx + (uint8_t)arg1 * 0x54u + 0x48u));
    *out_edx = xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    t1 = xi_ld16(XI_PTR(unsigned char *, esi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), t1, eax, in_ebp, in_ebx, in_edi, edx, esi, in_ebp, in_edi, esi, (pnx_sp0_src - 0x14u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_101deb8a;
    }
    eax = t2;
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t4 = xi_ld32(self + (0));
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (32))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(eax)));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0u)
    {
        eax = t5;
        edx = t7;
        goto L_101deb8a;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
    if (eax == 0x80404040u) goto L_101deb8a;
    xi_st8(self + (16), (uint8_t)(1u));
    xi_st8(XI_PTRP(unsigned char *, self) + (17), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (2))));
    xi_st8(self + (18), (uint8_t)((uint8_t)arg1));
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (8)) != 0x19u)
    {
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t8 = (CTkMoneyCtrl_Open((XI_GLOBAL(uint32_t, 0x1057824cu)), eax, 0x5f5e0ffu, 0x101deba0u, esi, 0u, 0u, esi, 0u, (pnx_esp - 0x14u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t9 = (*out_edx);
    *out_edx = t9;
    return (t8 & 0xffffff00u) | 1u;
L_101deb8a: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
