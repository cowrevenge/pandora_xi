/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuBuff_LBoxOnActive_10227a60.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"
#include "KaListBox_DisableDrawCursor_10221cd0.h"
#include "KaListBox_EnableDrawCursor_10221ce0.h"
#include "TargetMenu_SetText_10150ce0.h"

uint32_t KaMenuBuff_LBoxOnActive(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10227a7bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10227a7b;
    case 0x10227a85u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10227a85;
    default: break;
    }

    *out_eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106671bcu))));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106671bcu))));
    t2 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t1 + 8u)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x106671bcu)), 0u, 1u, arg1);
    t3 = (*out_edx);
    if ((uint8_t)arg1 != 1u)
    {
        eax = t2;
        edx = t3;
        goto L_10227a85;
    }
    eax = t2;
    edx = t3;
    E_10227a7b: ;
    *out_eax = eax;
    { *out_edx = edx; pnx_callee_esi = (*out_esi); t4 = KaListBox_EnableDrawCursor((uint32_t)(uintptr_t)(self), (*out_eax), (pnx_sp0_src - 0xcu), out_ecx, out_edx, &pnx_callee_esi); }
    t5 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t5;
    return t4;
L_10227a85: ;
    E_10227a85: ;
    *out_eax = eax;
    *out_edx = edx;
    t6 = KaListBox_DisableDrawCursor((uint32_t)(uintptr_t)(self));
    t7 = (*out_edx);
    *out_edx = t7;
    { pnx_callee_eax = (*out_eax); t8 = (KaHelpMes_ClearHelpMes((XI_GLOBAL(uint32_t, 0x105781f8u)) + 0x20u, 2u, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), 0u, 2u, (*out_eax), (*out_edx), (*out_esi), (pnx_sp0_src - 0x14u), out_edx);
    t11 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t11;
    return t10;
}
