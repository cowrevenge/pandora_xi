/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ae600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutManager_copy_decided_text_101ae600.h"
#include "FsPhraseConstructor_fn_1018fa80_1018fa80.h"
#include "FsShortcutManager_clear_busy_flag_101ae5f0.h"
#include "FsShortcutManager_copy_decided_text_inner_step_101ae720.h"
#include "FsShortcutManager_store_command_text_101ae790.h"
#include "FsTextInput_copyDecidedString_101b5bc0.h"

void FsShortcutManager_copy_decided_text(uint32_t pnx_entry, uint32_t in_cf, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_804;
    uint32_t loc_808;
    uint32_t loc_80c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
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
    case 0x101ae628u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-2060)); in_esi = xi_ld32(pnx_sp0 + (-2056)); in_ebx = xi_ld32(pnx_sp0 + (-2052)); *out_ebx = xi_ld32(pnx_sp0 + (-2052)); *out_edi = xi_ld32(pnx_sp0 + (-2060)); *out_esi = xi_ld32(pnx_sp0 + (-2056)); goto E_101ae628;
    case 0x101ae62cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-2060)); in_esi = xi_ld32(pnx_sp0 + (-2056)); in_ebx = xi_ld32(pnx_sp0 + (-2052)); *out_ebx = xi_ld32(pnx_sp0 + (-2052)); *out_edi = xi_ld32(pnx_sp0 + (-2060)); *out_esi = xi_ld32(pnx_sp0 + (-2056)); goto E_101ae62c;
    case 0x101ae635u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-2060)); in_esi = xi_ld32(pnx_sp0 + (-2056)); in_ebx = xi_ld32(pnx_sp0 + (-2052)); *out_ebx = xi_ld32(pnx_sp0 + (-2052)); *out_edi = xi_ld32(pnx_sp0 + (-2060)); *out_esi = xi_ld32(pnx_sp0 + (-2056)); goto E_101ae635;
    case 0x101ae641u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_80c = xi_ld32(pnx_sp0 + (-2060)); loc_808 = xi_ld32(pnx_sp0 + (-2056)); loc_804 = xi_ld32(pnx_sp0 + (-2052)); goto E_101ae641;
    case 0x101ae64fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-2060)); in_esi = xi_ld32(pnx_sp0 + (-2056)); in_ebx = xi_ld32(pnx_sp0 + (-2052)); *out_ebx = xi_ld32(pnx_sp0 + (-2052)); *out_edi = xi_ld32(pnx_sp0 + (-2060)); *out_esi = xi_ld32(pnx_sp0 + (-2056)); goto E_101ae64f;
    case 0x101ae657u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-2060)); in_esi = xi_ld32(pnx_sp0 + (-2056)); in_ebx = xi_ld32(pnx_sp0 + (-2052)); *out_ebx = xi_ld32(pnx_sp0 + (-2052)); *out_edi = xi_ld32(pnx_sp0 + (-2060)); *out_esi = xi_ld32(pnx_sp0 + (-2056)); goto E_101ae657;
    case 0x101ae65bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-2060)); in_esi = xi_ld32(pnx_sp0 + (-2056)); in_ebx = xi_ld32(pnx_sp0 + (-2052)); *out_ebx = xi_ld32(pnx_sp0 + (-2052)); *out_edi = xi_ld32(pnx_sp0 + (-2060)); *out_esi = xi_ld32(pnx_sp0 + (-2056)); goto E_101ae65b;
    case 0x101ae65fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-2060)); in_esi = xi_ld32(pnx_sp0 + (-2056)); in_ebx = xi_ld32(pnx_sp0 + (-2052)); *out_ebx = xi_ld32(pnx_sp0 + (-2052)); *out_edi = xi_ld32(pnx_sp0 + (-2060)); *out_esi = xi_ld32(pnx_sp0 + (-2056)); goto E_101ae65f;
    case 0x101ae66fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-2060)); in_esi = xi_ld32(pnx_sp0 + (-2056)); in_ebx = xi_ld32(pnx_sp0 + (-2052)); *out_ebx = xi_ld32(pnx_sp0 + (-2052)); *out_edi = xi_ld32(pnx_sp0 + (-2060)); *out_esi = xi_ld32(pnx_sp0 + (-2056)); goto E_101ae66f;
    case 0x101ae68bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101ae68b;
    case 0x101ae693u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101ae693;
    case 0x101ae697u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101ae697;
    case 0x101ae6afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101ae6af;
    case 0x101ae6b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101ae6b6;
    case 0x101ae6beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101ae6be;
    case 0x101ae6c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101ae6c7;
    case 0x101ae6cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101ae6cb;
    case 0x101ae6e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101ae6e3;
    case 0x101ae6efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101ae6ef;
    case 0x101ae706u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-2060)); in_esi = xi_ld32(pnx_sp0 + (-2056)); in_ebx = xi_ld32(pnx_sp0 + (-2052)); *out_ebx = xi_ld32(pnx_sp0 + (-2052)); *out_edi = xi_ld32(pnx_sp0 + (-2060)); *out_esi = xi_ld32(pnx_sp0 + (-2056)); goto E_101ae706;
    default: break;
    }

    xi_st32(pnx_sp0 + (-2052), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-2056), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-2060), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-2064), (uint32_t)(0x400u));
    xi_st32(pnx_sp0 + (-2068), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2048))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-2048));
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10662d40u));
    { xi_st32(pnx_sp0 + (-2064), (uint32_t)(0x400u)); t2 = FsTextInput_copyDecidedString(XI_CAST(unsigned char *, t1), (uint32_t)(pnx_sp0_src + (uint32_t)(-2048)), 0u, (*out_eax), (*out_edx), (pnx_sp0_src - 0x818u), &pnx_callee_eax, out_edx); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (xi_ld8(pnx_sp0 + (-2048)) == 0u)
    {
        eax = (t2 & 0xffffff00u) | xi_ld8(pnx_sp0 + (-2048));
        ecx = t3;
        edx = t4;
        ebx = 0u;
        goto L_101ae635;
    }
    eax = (t2 & 0xffffff00u) | xi_ld8(pnx_sp0 + (-2048));
    ecx = t3;
    edx = t4;
    ebx = 0u;
L_101ae628: ;
    E_101ae628: ;
    if ((uint8_t)eax != 0x20u) goto L_101ae635;
    E_101ae62c: ;
    if (xi_ld8(XI_PTR(unsigned char *, ebx + pnx_sp0_src - 0x7ffu)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + pnx_sp0_src - 0x7ffu));
        ebx = ebx + 1u;
        goto L_101ae628;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + pnx_sp0_src - 0x7ffu));
    ebx = ebx + 1u;
L_101ae635: ;
    E_101ae635: ;
    if (xi_ld8(XI_PTR(unsigned char *, ebx + pnx_sp0_src - 0x800u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + pnx_sp0_src - 0x800u));
        edi = ebx + pnx_sp0_src - 0x800u;
        goto L_101ae64f;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + pnx_sp0_src - 0x800u));
    loc_804 = in_ebx;
    loc_808 = in_esi;
    loc_80c = in_edi;
L_101ae641: ;
    E_101ae641: ;
    *out_ebx = loc_804;
    *out_esi = loc_808;
    *out_edi = loc_80c;
    *out_edx = edx;
    FsShortcutManager_clear_busy_flag();
    return;
L_101ae64f: ;
    E_101ae64f: ;
    if ((uint8_t)eax != 0x2fu) goto L_101ae706;
    E_101ae657: ;
    ecx = 0u;
    edx = edi;
L_101ae65b: ;
    E_101ae65b: ;
    if ((uint8_t)eax == 0x20u) goto L_101ae66f;
    E_101ae65f: ;
    xi_st8(XI_PTR(unsigned char *, ecx + pnx_sp0_src - 0x400u), (uint8_t)((uint8_t)eax));
    if (xi_ld8(XI_PTR(unsigned char *, edx + 1u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx + 1u));
        ecx = ecx + 1u;
        edx = edx + 1u;
        goto L_101ae65b;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx + 1u));
    ecx = ecx + 1u;
    edx = edx + 1u;
L_101ae66f: ;
    E_101ae66f: ;
    xi_st8(XI_PTR(unsigned char *, ecx + pnx_sp0_src - 0x400u), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-2064), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    *out_ebx = ebx;
    *out_eax = eax;
    t5 = FsShortcutManager_copy_decided_text_inner_step(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-1024))), (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), in_cf, (*out_eax), (*out_ebx), (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), (*out_edi), edx, (*out_esi), (*out_eax), (*out_ebx), edx, (pnx_sp0_src - 0x814u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((uint8_t)t5 == 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        goto L_101ae706;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
    E_101ae68b: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi));
        esi = ebx;
        goto L_101ae6af;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi));
    esi = ebx;
L_101ae693: ;
    E_101ae693: ;
    if ((uint8_t)eax == 0x20u) goto L_101ae6af;
    E_101ae697: ;
    t8 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + pnx_sp0_src - 0x7ffu));
    xi_st32(pnx_sp0 + (-2064), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-2068), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t8;
    t9 = FsPhraseConstructor_fn_1018fa80(eax, t8, (*out_edx), (pnx_sp0_src - 0x818u), out_edx);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, esi + pnx_sp0_src + t9 - 0x800u)) != 0u)
    {
        eax = (t9 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + pnx_sp0_src + t9 - 0x800u));
        ecx = t10;
        edx = t11;
        esi = esi + t9;
        goto L_101ae693;
    }
    eax = (t9 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + pnx_sp0_src + t9 - 0x800u));
    ecx = t10;
    edx = t11;
    esi = esi + t9;
L_101ae6af: ;
    E_101ae6af: ;
    if (xi_ld8(XI_PTR(unsigned char *, ebx + pnx_sp0_src - 0x7ffu)) != 0x74u) goto L_101ae6e3;
    E_101ae6b6: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi + pnx_sp0_src - 0x800u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + pnx_sp0_src - 0x800u));
        loc_804 = xi_ld32(pnx_sp0 + (-2052));
        loc_808 = xi_ld32(pnx_sp0 + (-2056));
        loc_80c = xi_ld32(pnx_sp0 + (-2060));
        goto L_101ae641;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + pnx_sp0_src - 0x800u));
    E_101ae6be: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi + pnx_sp0_src - 0x7ffu)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + pnx_sp0_src - 0x7ffu));
        esi = esi + 1u;
        goto L_101ae6e3;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + pnx_sp0_src - 0x7ffu));
    esi = esi + 1u;
L_101ae6c7: ;
    E_101ae6c7: ;
    if ((uint8_t)eax == 0x20u) goto L_101ae6e3;
    E_101ae6cb: ;
    t12 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + pnx_sp0_src - 0x7ffu));
    xi_st32(pnx_sp0 + (-2064), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-2068), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = t12;
    *out_edx = edx;
    t13 = FsPhraseConstructor_fn_1018fa80(eax, t12, (*out_edx), (pnx_sp0_src - 0x818u), out_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, esi + pnx_sp0_src + t13 - 0x800u)) != 0u)
    {
        eax = (t13 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + pnx_sp0_src + t13 - 0x800u));
        ecx = t14;
        edx = t15;
        esi = esi + t13;
        goto L_101ae6c7;
    }
    eax = (t13 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + pnx_sp0_src + t13 - 0x800u));
    ecx = t14;
    edx = t15;
    esi = esi + t13;
L_101ae6e3: ;
    E_101ae6e3: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi + pnx_sp0_src - 0x800u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + pnx_sp0_src - 0x800u));
        loc_804 = xi_ld32(pnx_sp0 + (-2052));
        loc_808 = xi_ld32(pnx_sp0 + (-2056));
        loc_80c = xi_ld32(pnx_sp0 + (-2060));
        goto L_101ae641;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + pnx_sp0_src - 0x800u));
    E_101ae6ef: ;
    t16 = esi + pnx_sp0_src - 0x7ffu;
    xi_st32(pnx_sp0 + (-2064), (uint32_t)(t16));
    FsShortcutManager_store_command_text(t16, out_ecx, out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-2052));
    *out_esi = xi_ld32(pnx_sp0 + (-2056));
    *out_edi = xi_ld32(pnx_sp0 + (-2060));
    return;
L_101ae706: ;
    E_101ae706: ;
    xi_st32(pnx_sp0 + (-2064), (uint32_t)(edi));
    FsShortcutManager_store_command_text(edi, out_ecx, out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
