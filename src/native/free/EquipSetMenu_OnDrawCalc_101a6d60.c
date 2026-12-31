/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a6d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EquipSetMenu_OnDrawCalc_101a6d60.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "CTkTitle_SetMessageNoUpper_10150cd0.h"
#include "EquipSetMenu_get_set_entry_101a8960.h"
#include "NetCellFont_AddEntry_1011ae10.h"
#include "fn_10312031_10312031.h"

uint32_t EquipSetMenu_OnDrawCalc(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101a6d6fu: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6d6f;
    case 0x101a6d7eu: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6d7e;
    case 0x101a6d8cu: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6d8c;
    case 0x101a6d92u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6d92;
    case 0x101a6de2u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6de2;
    case 0x101a6dfbu: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6dfb;
    default: break;
    }
E_101a6d60:
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
        edx = in_edx;
        goto L_101a6dfb;
    }
    eax = xi_ld32(self + (8));
E_101a6d6f:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = CTkMenuMng_IsCurrentWindow(XI_CAST(unsigned char *, 0x10621838u), eax);
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101a6dfb;
    }
    edx = t2;
E_101a6d7e:
    if ((int16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) - 1u) < 0)
    {
        eax = xi_ld32(self + (8));
        edi = (in_edi & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) - 1u);
        goto L_101a6de2;
    }
    eax = xi_ld32(self + (8));
    edi = (in_edi & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) - 1u);
E_101a6d8c:
    if ((int16_t)edi >= 20) goto L_101a6de2;
E_101a6d92:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t3 = EquipSetMenu_get_set_entry(XI_CAST(unsigned char *, xi_ld32(self + (20))), edi);
    t4 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0xcu;
    (CTkTitle_SetMessageNoUpper(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t3, 2u, t3, 2u), 0u);
    t5 = (uint32_t)(int16_t)edi + xi_ld8(self + (36)) * 0x14u + 1u;
    *out_eax = t5;
    *out_ecx = xi_ld8(self + (36)) * 5u;
    *out_edx = (uint32_t)(int16_t)edi;
    t6 = xi_ld8(self + (36));
    pnx_esp = pnx_sp0_src - 0x10u;
    t7 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xau, 0x75u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x25u);
    *out_edx = t9;
    pnx_esp = pnx_sp0_src - 0x4u;
    t10 = (uint32_t)(uintptr_t)(fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x25u), t7, in_ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t11 = (*out_edx);
    *out_edi = edi;
    *out_edx = t11;
    pnx_esp = pnx_sp0_src - 0xcu;
    t12 = (uint32_t)(uintptr_t)(NetCellFont_AddEntry(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x25u), 0u, 0u, 0u, 0u, 0u, edi, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)));
    t13 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t13;
    return t12;
L_101a6de2: ;
E_101a6de2:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t14 = (CTkTitle_SetMessageNoUpper(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), (uint32_t)(xi_ld32(0x1057847cu)), 2u, 0u, 2u), 0u);
    t15 = (*out_edx);
    *out_edi = edi;
    *out_edx = t15;
    t16 = NetCellFont_AddEntry(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0u, 0u, 0u, 0u, 0u, 0u, edi, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
L_101a6dfb: ;
E_101a6dfb:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}
