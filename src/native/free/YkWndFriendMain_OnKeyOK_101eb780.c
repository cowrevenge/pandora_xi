/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101eb780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMain_OnKeyOK_101eb780.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndFriendMain_YkWndFriendMain_rebuild_rows_101eb0d0.h"
#include "YkWndFriendMenuMess_fn_101eacf0_101eacf0.h"

uint32_t YkWndFriendMain_OnKeyOK(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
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
    case 0x101eb78cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101eb78c;
    case 0x101eb792u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101eb792;
    case 0x101eb797u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101eb797;
    case 0x101eb7c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101eb7c1;
    default: break;
    }
E_101eb780:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (uint32_t)(uintptr_t)((YkWndFriendMenuMess_fn_101eacf0((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101eb792;
    }
    eax = t1;
    edx = t3;
E_101eb78c:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_101eb792: ;
E_101eb792:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0u) goto L_101eb7c1;
E_101eb797:
    t4 = xi_ld16(XI_PTR(unsigned char *, eax) + (2));
    xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)t4 + 0xa4u), (uint8_t)(xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)t4 + 0xa4u)) == 0u));
    t5 = (edx & 0xffffff00u) | xi_ld8(self + (88));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)t4 + 0xa4u);
    *out_edx = t5;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t6 = (uint32_t)(uintptr_t)((YkWndFriendMain_YkWndFriendMain_rebuild_rows(0u, XI_CAST(struct YkWndFriendMain *, (uint32_t)(uintptr_t)(self)), 0u, 0u, in_ebx, in_edi, edx, 0u, 0u, in_ebx, in_edi, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t7;
    return (t6 & 0xffffff00u) | 1u;
L_101eb7c1: ;
E_101eb7c1:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t8 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10381fd8u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x10381fd8u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t9;
    return (t8 & 0xffffff00u) | 1u;
    return eax;
}
