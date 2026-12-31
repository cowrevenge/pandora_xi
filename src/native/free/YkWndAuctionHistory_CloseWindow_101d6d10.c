/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d6d10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionHistory_CloseWindow_101d6d10.h"
#include "menu_roomlist_fn_101d6cc0_101d6cc0.h"

uint32_t YkWndAuctionHistory_CloseWindow(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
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
    case 0x101d6d2fu: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6d2f;
    case 0x101d6d32u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6d32;
    case 0x101d6d39u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6d39;
    case 0x101d6d3eu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6d3e;
    case 0x101d6d48u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6d48;
    case 0x101d6d4cu: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6d4c;
    case 0x101d6d53u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6d53;
    case 0x101d6d58u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6d58;
    case 0x101d6d5bu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6d5b;
    case 0x101d6d62u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6d62;
    default: break;
    }
E_101d6d10:
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_101d6d4c;
E_101d6d2f:
    if ((uint32_t)(int16_t)arg1 != 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        edx = in_edx;
        goto L_101d6d62;
    }
E_101d6d32:
    if (xi_ld32(self + (20)) == 0u)
    {
        eax = xi_ld32(self + (20));
        edx = in_edx;
        goto L_101d6d5b;
    }
    eax = xi_ld32(self + (20));
E_101d6d39:
    t1 = ((uint16_t)arg2 != 1u) * 8u + 1u;
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(t1), 1u);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_101d6d3e:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    t4 = (uint32_t)(uintptr_t)((menu_roomlist_fn_101d6cc0((struct menu_roomlist *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx), 0u));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_101d6d48:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_101d6d4c: ;
E_101d6d4c:
    if (xi_ld32(self + (20)) == 0u)
    {
        eax = xi_ld32(self + (20));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (20));
E_101d6d53:
        t6 = ((uint16_t)arg2 != 1u) * 8u + 1u;
        *out_eax = eax;
        *out_edx = in_edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

        t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t6), 0u);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
E_101d6d58: ;
    }
L_101d6d5b: ;
E_101d6d5b:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    t9 = (uint32_t)(uintptr_t)((menu_roomlist_fn_101d6cc0((struct menu_roomlist *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx), 0u));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
L_101d6d62: ;
E_101d6d62:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}
