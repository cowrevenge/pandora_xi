/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101adf20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutManager_onKeyDown_101adf20.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "FsShortcut_CanUseShortcut_101ae010.h"

uint32_t FsShortcutManager_onKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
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
    case 0x101adf39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101adf39;
    case 0x101adf4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101adf4c;
    case 0x101adf54u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101adf54;
    case 0x101adf5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101adf5f;
    case 0x101adf64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101adf64;
    case 0x101adf7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101adf7e;
    case 0x101adf82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101adf82;
    case 0x101adf89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101adf89;
    case 0x101adfa7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101adfa7;
    default: break;
    }
E_101adf20:
    t1 = xi_ld32(self + (4));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = CTkInputCtrl_fn_10123a70(0x3fu, t1, 1u, (*out_edx), (pnx_esp - 0x14u), t1, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u) goto L_101adfa7;
    eax = t2;
    edx = t3;
E_101adf39:
    t4 = xi_ld32(self + (256));
    *out_eax = eax;
    *out_ecx = t4;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t5 = FsShortcut_CanUseShortcut(0u, t4, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((uint8_t)t5 == 0u) goto L_101adfa7;
    ecx = t6;
    edx = t7;
E_101adf4c:
    if (arg1 != 0u)
    {
E_101adf54:
        *out_eax = arg1;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t8 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(arg1), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if (t8 == 0xffffffffu) goto L_101adf82;
        eax = t8;
        ecx = t9;
        edx = t10;
E_101adf5f:
        if (eax != 1u) goto L_101adf89;
E_101adf64:
        t11 = xi_ld8(self + (260));
        t12 = xi_ld8(self + (261));
        xi_st8(self + (260), (uint8_t)((uint8_t)(t11 + 1u)));
        if ((int8_t)(t11 + 1u) >= (int8_t)t12) goto L_101adf82;
        eax = (eax & 0xffffff00u) | (uint8_t)(t11 + 1u);
E_101adf7e:
        if ((int8_t)eax < 2) goto L_101adf89;
L_101adf82: ;
E_101adf82:
        xi_st8(self + (260), (uint8_t)(0u));
    }
L_101adf89: ;
E_101adf89:
    t13 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)xi_ld8(self + (260)) * 0x79u + 0xcu);
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)xi_ld8(self + (260)));
    t14 = xi_ld8(self + (260));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t15 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t13));
    *out_esi = in_esi;
    return t15;
L_101adfa7: ;
E_101adfa7:
    *out_esi = in_esi;
    return 0u;
    return eax;
}
