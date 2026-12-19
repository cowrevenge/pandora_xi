/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022c070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YNCallBack_Pvc_step_Init_1022c070.h"
#include "KaMenuMagicSel_merge_spell_lists_1022c030.h"

void YNCallBack_Pvc_step_Init(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[2152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 2112;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x1022c097u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-2068)); in_esi = xi_ld32(pnx_sp0 + (-2064)); in_ebp = xi_ld32(pnx_sp0 + (-2060)); in_ebx = xi_ld32(pnx_sp0 + (-2056)); *out_ebp = xi_ld32(pnx_sp0 + (-2060)); *out_ebx = xi_ld32(pnx_sp0 + (-2056)); *out_edi = xi_ld32(pnx_sp0 + (-2068)); *out_esi = xi_ld32(pnx_sp0 + (-2064)); goto E_1022c097;
    case 0x1022c0a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-2068)); in_esi = xi_ld32(pnx_sp0 + (-2064)); in_ebp = xi_ld32(pnx_sp0 + (-2060)); in_ebx = xi_ld32(pnx_sp0 + (-2056)); *out_ebp = xi_ld32(pnx_sp0 + (-2060)); *out_ebx = xi_ld32(pnx_sp0 + (-2056)); *out_edi = xi_ld32(pnx_sp0 + (-2068)); *out_esi = xi_ld32(pnx_sp0 + (-2064)); goto E_1022c0a1;
    case 0x1022c0b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-2068)); in_esi = xi_ld32(pnx_sp0 + (-2064)); in_ebp = xi_ld32(pnx_sp0 + (-2060)); in_ebx = xi_ld32(pnx_sp0 + (-2056)); *out_ebp = xi_ld32(pnx_sp0 + (-2060)); *out_ebx = xi_ld32(pnx_sp0 + (-2056)); *out_edi = xi_ld32(pnx_sp0 + (-2068)); *out_esi = xi_ld32(pnx_sp0 + (-2064)); goto E_1022c0b6;
    case 0x1022c0c1u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-2068)); in_esi = xi_ld32(pnx_sp0 + (-2064)); in_ebp = xi_ld32(pnx_sp0 + (-2060)); in_ebx = xi_ld32(pnx_sp0 + (-2056)); *out_ebp = xi_ld32(pnx_sp0 + (-2060)); *out_ebx = xi_ld32(pnx_sp0 + (-2056)); *out_edi = xi_ld32(pnx_sp0 + (-2068)); *out_esi = xi_ld32(pnx_sp0 + (-2064)); goto E_1022c0c1;
    case 0x1022c0cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-2068)); in_esi = xi_ld32(pnx_sp0 + (-2064)); in_ebp = xi_ld32(pnx_sp0 + (-2060)); in_ebx = xi_ld32(pnx_sp0 + (-2056)); *out_ebp = xi_ld32(pnx_sp0 + (-2060)); *out_ebx = xi_ld32(pnx_sp0 + (-2056)); *out_edi = xi_ld32(pnx_sp0 + (-2068)); *out_esi = xi_ld32(pnx_sp0 + (-2064)); goto E_1022c0cd;
    case 0x1022c0d8u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-2068)); in_esi = xi_ld32(pnx_sp0 + (-2064)); in_ebp = xi_ld32(pnx_sp0 + (-2060)); in_ebx = xi_ld32(pnx_sp0 + (-2056)); *out_ebp = xi_ld32(pnx_sp0 + (-2060)); *out_ebx = xi_ld32(pnx_sp0 + (-2056)); *out_edi = xi_ld32(pnx_sp0 + (-2068)); *out_esi = xi_ld32(pnx_sp0 + (-2064)); goto E_1022c0d8;
    case 0x1022c0e0u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-2068)); in_esi = xi_ld32(pnx_sp0 + (-2064)); in_ebp = xi_ld32(pnx_sp0 + (-2060)); in_ebx = xi_ld32(pnx_sp0 + (-2056)); *out_ebp = xi_ld32(pnx_sp0 + (-2060)); *out_ebx = xi_ld32(pnx_sp0 + (-2056)); *out_edi = xi_ld32(pnx_sp0 + (-2068)); *out_esi = xi_ld32(pnx_sp0 + (-2064)); goto E_1022c0e0;
    case 0x1022c0e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-2068)); in_esi = xi_ld32(pnx_sp0 + (-2064)); in_ebp = xi_ld32(pnx_sp0 + (-2060)); in_ebx = xi_ld32(pnx_sp0 + (-2056)); *out_ebp = xi_ld32(pnx_sp0 + (-2060)); *out_ebx = xi_ld32(pnx_sp0 + (-2056)); *out_edi = xi_ld32(pnx_sp0 + (-2068)); *out_esi = xi_ld32(pnx_sp0 + (-2064)); goto E_1022c0e7;
    case 0x1022c0f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-2068)); in_esi = xi_ld32(pnx_sp0 + (-2064)); in_ebp = xi_ld32(pnx_sp0 + (-2060)); in_ebx = xi_ld32(pnx_sp0 + (-2056)); *out_ebp = xi_ld32(pnx_sp0 + (-2060)); *out_ebx = xi_ld32(pnx_sp0 + (-2056)); *out_edi = xi_ld32(pnx_sp0 + (-2068)); *out_esi = xi_ld32(pnx_sp0 + (-2064)); goto E_1022c0f0;
    case 0x1022c125u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1022c125;
    case 0x1022c12fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1022c12f;
    case 0x1022c134u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1022c134;
    case 0x1022c155u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1022c155;
    case 0x1022c161u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1022c161;
    case 0x1022c170u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1022c170;
    case 0x1022c17cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1022c17c;
    case 0x1022c189u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1022c189;
    case 0x1022c191u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1022c191;
    case 0x1022c19cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1022c19c;
    case 0x1022c1a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1022c1a2;
    case 0x1022c1a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1022c1a9;
    case 0x1022c1b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1022c1b1;
    case 0x1022c1ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1022c1cc;
    case 0x1022c1d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_1022c1d7;
    case 0x1022c1e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1022c1e3;
    case 0x1022c1eeu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1022c1ee;
    case 0x1022c1f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1022c1f6;
    case 0x1022c1fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1022c1fb;
    case 0x1022c201u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1022c201;
    case 0x1022c205u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1022c205;
    case 0x1022c20fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1022c20f;
    case 0x1022c219u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1022c219;
    case 0x1022c220u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1022c220;
    case 0x1022c226u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1022c226;
    case 0x1022c231u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1022c231;
    case 0x1022c233u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1022c233;
    case 0x1022c23eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1022c23e;
    case 0x1022c247u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1022c247;
    default: break;
    }
E_1022c070:
    xi_st32(pnx_sp0 + (-2056), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-2060), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-2064), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-2068), (uint32_t)(in_edi));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x80u);
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048));
    ecx = 0x200u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    eax = in_eax;
    edx = in_edx;
    esi = 0u;
    edi = (XI_GLOBAL(uint32_t, 0x10667a74u));
L_1022c097: ;
E_1022c097:
    if (xi_ld16(XI_PTR(unsigned char *, esi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048)))) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
E_1022c0a1:
        if (xi_ld16(XI_PTR(unsigned char *, edi + (uint16_t)eax * 0x64u)) == 0u)
        {
            eax = edi + (uint16_t)eax * 0x64u;
        }
        else
        {
            eax = edi + (uint16_t)eax * 0x64u;
E_1022c0b6:
            if (arg2 == 0u) goto L_1022c0cd;
E_1022c0c1:
            if (arg2 >> (xi_ld8(XI_PTR(unsigned char *, eax) + (2)) & 0x1fu) & 1u)
            {
                ecx = (arg2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2));
                edx = arg2 >> (xi_ld8(XI_PTR(unsigned char *, eax) + (2)) & 0x1fu);
                goto L_1022c0e7;
            }
            edx = arg2 >> (xi_ld8(XI_PTR(unsigned char *, eax) + (2)) & 0x1fu);
L_1022c0cd: ;
E_1022c0cd:
            if (arg1 == 0u) goto L_1022c0e0;
E_1022c0d8:
            if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (2)) != arg1)
            {
                eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (2));
                ecx = arg1;
                goto L_1022c0e7;
            }
            eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (2));
L_1022c0e0: ;
E_1022c0e0:
            xi_st16(XI_PTR(unsigned char *, esi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))), (uint16_t)(0u));
            ecx = arg1;
        }
    }
L_1022c0e7: ;
E_1022c0e7:
    if ((int32_t)(esi + 1u) < 1024)
    {
        esi = esi + 1u;
        goto L_1022c097;
    }
E_1022c0f0:
    xi_st32(pnx_sp0 + (-2072), (uint32_t)(0x400u));
    xi_st32(pnx_sp0 + (-2076), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x80u));
    xi_st32(pnx_sp0 + (-2080), (uint32_t)(uintptr_t)(self));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-2084), xi_ld32(pnx_sp0 + (-2060)));
    t1 = (uint32_t)(uintptr_t)(pnx_gcall(0x1021e500u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x80u)), 0x400u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi)));
    t2 = (*out_edx);
    xi_st32(self + (2176), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (2060), xi_ld32(pnx_sp0 + (-2068)));
    (KaMenuMagicSel_merge_spell_lists((uint32_t)(uintptr_t)(self), eax, 0u, edi, esi, of, pf, sf, zf, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x80u);
    eax = 0u;
    ecx = 0x200u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    esi = 1u;
    edi = 0x64u;
L_1022c125: ;
E_1022c125:
    if ((int32_t)(esi & 0x80000007u) >= 0)
    {
        ecx = esi & 0x80000007u;
        pf = PARITY(esi & 7u);
        zf = (esi & 0x80000007u) == 0u;
        sf = (int32_t)(esi & 0x80000007u) < 0;
        of = 0u;
    }
    else
    {
        ecx = esi & 0x80000007u;
E_1022c12f:
        pf = PARITY((uint8_t)((ecx - 1u | 0xfffffff8u) + 1u));
        zf = (ecx - 1u | 0xfffffff8u) + 1u == 0u;
        sf = (int32_t)((ecx - 1u | 0xfffffff8u) + 1u) < 0;
        of = (ecx - 1u | 0xfffffff8u) + 1u == 0x80000000u;
        ecx = (ecx - 1u | 0xfffffff8u) + 1u;
    }
E_1022c134:
    t3 = 1u << (ecx & 0x1fu);
    xi_st32(pnx_sp0 + (-2052), (uint32_t)(t3));
    if ((xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)((int32_t)(esi + ((uint32_t)((int32_t)esi >> 0x1fu) & 7u)) >> 3u))) & (uint8_t)t3) == 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)((int32_t)(esi + ((uint32_t)((int32_t)esi >> 0x1fu) & 7u)) >> 3u)));
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)((int32_t)(esi + ((uint32_t)((int32_t)esi >> 0x1fu) & 7u)) >> 3u)));
E_1022c155:
        if (xi_ld16(XI_PTR(unsigned char *, edi + (XI_GLOBAL(uint32_t, 0x10667a74u)))) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10667a74u));
E_1022c161:
            xi_st16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, eax + edi + 0x3eu)) * 2u + 0x80u), (uint16_t)((uint16_t)esi));
        }
    }
E_1022c170:
    if ((int32_t)(edi + 0x64u) < 102400)
    {
        esi = esi + 1u;
        edi = edi + 0x64u;
        goto L_1022c125;
    }
E_1022c17c:
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x82u);
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x80u);
    esi = 0x3ffu;
L_1022c189: ;
E_1022c189:
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
    }
    else
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
E_1022c191:
        xi_st16(XI_PTR(unsigned char *, edx) + (0), (uint16_t)((uint16_t)ecx));
        xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)(0u));
        edx = edx + 2u;
    }
E_1022c19c:
    if (esi != 1u)
    {
        eax = eax + 2u;
        esi = esi - 1u;
        goto L_1022c189;
    }
    eax = eax + 2u;
E_1022c1a2:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x80u);
    edi = 0x400u;
L_1022c1a9: ;
E_1022c1a9:
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
E_1022c1b1:
        if (xi_ld16(XI_PTR(unsigned char *, eax * 0x64u + (XI_GLOBAL(uint32_t, 0x10667a74u)))) == 0u)
        {
            eax = (uint16_t)eax * 0x64u + (XI_GLOBAL(uint32_t, 0x10667a74u));
        }
        else
        {
            eax = (uint16_t)eax * 0x64u + (XI_GLOBAL(uint32_t, 0x10667a74u));
            ecx = (XI_GLOBAL(uint32_t, 0x10667a74u));
E_1022c1cc:
            if (arg2 == 0u) goto L_1022c1e3;
E_1022c1d7:
            if (arg2 >> (xi_ld8(XI_PTR(unsigned char *, eax) + (2)) & 0x1fu) & 1u) goto L_1022c1f6;
L_1022c1e3: ;
E_1022c1e3:
            if (arg1 == 0u) goto L_1022c1fb;
E_1022c1ee:
            if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (2)) == arg1)
            {
                eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (2));
                goto L_1022c1fb;
            }
            eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (2));
L_1022c1f6: ;
E_1022c1f6:
            xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)(0u));
        }
    }
L_1022c1fb: ;
E_1022c1fb:
    if (edi != 1u)
    {
        esi = esi + 2u;
        edi = edi - 1u;
        goto L_1022c1a9;
    }
    esi = esi + 2u;
E_1022c201:
    edx = 0u;
    edi = 0u;
L_1022c205: ;
E_1022c205:
    if (xi_ld16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048)))) == 0u)
    {
        esi = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
    }
    else
    {
        esi = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
E_1022c20f:
        if ((int32_t)edx < 1024)
        {
            eax = edx;
E_1022c219:
    ecx = (uint32_t)(uintptr_t)(edx * 2u + (uint32_t)(uintptr_t)(self) + 0x80u);
L_1022c220: ;
E_1022c220:
            if (xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) == 0u) goto L_1022c233;
E_1022c226:
            if ((int32_t)(eax + 1u) < 1024)
            {
                eax = eax + 1u;
                ecx = ecx + 2u;
                goto L_1022c220;
            }
E_1022c231: ;
        }
    }
L_1022c23e: ;
E_1022c23e:
    if ((int32_t)(edi + 1u) < 1024)
    {
        edi = edi + 1u;
        goto L_1022c205;
    }
E_1022c247:
    *out_ebx = xi_ld32(pnx_sp0 + (-2056));
    *out_esi = xi_ld32(pnx_sp0 + (-2064));
    *out_edi = xi_ld32(pnx_sp0 + (-2068));
    *out_ebp = xi_ld32(pnx_sp0 + (-2060));
    return;
L_1022c233: ;
E_1022c233:
    xi_st16(XI_PTRP(unsigned char *, eax * 2u + (uint32_t)(uintptr_t)(self) + 0x80u), (uint16_t)((uint16_t)esi));
    edx = eax + 1u;
    goto L_1022c23e;
}
