/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a1a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "battle_message_find_pc_name_index_100a1a00.h"
#include "SearthPcNameIndex_100a1770.h"
#include "chat_sender_is_blacklisted_100e0a50.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uint32_t battle_message_find_pc_name_index(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx = in_ebx;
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
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_100a1a53;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = SearthPcNameIndex(XI_CAST(unsigned char *, ecx), t4, edx, (pnx_sp0_src - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    eax = t5;
    ecx = arg1;
    edx = t6;
    ebx = in_ebx;
    esi = t5;
L_100a1a20: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        cf = xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_100a1a48;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    if ((uint8_t)eax == 0u) goto L_100a1a44;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        cf = xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_100a1a48;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    if ((uint8_t)eax != 0u)
    {
        ecx = ecx + 2u;
        esi = esi + 2u;
        goto L_100a1a20;
    }
    ecx = ecx + 2u;
L_100a1a44: ;
    eax = 0u;
L_100a1a4d: ;
    if (eax == 0u) goto L_100a1a94;
L_100a1a53: ;
    if ((uint8_t)arg3 != 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg3;
        goto L_100a1a7b;
    }
    if ((uint16_t)arg2 - 0x59u > 0xeu)
    {
        eax = (uint16_t)arg2 - 0x59u;
        goto L_100a1a94;
    }
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x100a1a98u + xi_ld8(XI_PTR(unsigned char *, 0x100a1aa0u + (uint16_t)arg2 - 0x59u)) * 4u));
    switch (t7 - XI_RD)
    {
    case 0x100a1a83u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x100a1aa0u + (uint16_t)arg2 - 0x59u)); goto L_100a1a83;
    case 0x100a1a94u: eax = (uint16_t)arg2 - 0x59u; goto L_100a1a94;
    default: XI_TRAP(0x100a1a74u, "switch");
    }
    return 0;
L_100a1a48: ;
    eax = -cf + 1u - cf;
    goto L_100a1a4d;
L_100a1a7b: ;
    if ((uint8_t)eax == 1u) goto L_100a1a83;
    if ((uint8_t)eax != 2u) goto L_100a1a94;
L_100a1a83: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t8 = (chat_sender_is_blacklisted(ecx, 0u, ebx, 0u, esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t9 = (*out_edx);
    if (t8 == 0u)
    {
        eax = t8;
        edx = t9;
        goto L_100a1a94;
    }
    eax = t8;
    edx = t9;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100a1a94: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
