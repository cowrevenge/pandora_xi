/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102064f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPasswd_OnDestroyPrimitive_102064f0.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

void YkWndPasswd_OnDestroyPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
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
    ;
    switch (pnx_entry)
    {
    case 0x102064fbu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102064fb;
    case 0x10206505u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10206505;
    case 0x10206508u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10206508;
    case 0x10206512u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10206512;
    case 0x10206519u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10206519;
    case 0x10206520u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10206520;
    case 0x10206527u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10206527;
    default: break;
    }
E_102064f0:
    if (arg_0x4 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | arg_0x4;
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | arg_0x4;
E_102064fb:
        t1 = xi_ld32(self + (56));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

        t2 = XiTextInputContext_getString(XI_CAST(unsigned char *, t1), 0u, 0u, eax, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_ecx);
        eax = t2;
        ecx = t3;
E_10206505:
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24u);
L_10206508: ;
E_10206508:
        t4 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t4));
        if ((uint8_t)t4 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t4;
            edx = edx + 1u;
            goto L_10206508;
        }
        eax = eax + 1u;
        edx = edx + 1u;
    }
E_10206512:
    if (xi_ld32(self + (56)) != 0u)
    {
        ecx = xi_ld32(self + (56));
E_10206519:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t5 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

        t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
E_10206520:
        xi_st32(self + (56), (uint32_t)(0u));
    }
E_10206527:
    t8 = (XI_GLOBAL(uint32_t, 0x10662da0u));
    arg_0x4 = (uint32_t)(0u);
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_esi = in_esi;
    *out_edx = edx;
    XiTextInputManager_textInputManagerOn(t8, edx, 0u, 0u, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
