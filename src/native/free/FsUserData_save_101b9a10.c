/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b9a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsUserData_save_101b9a10.h"
#include "MD5Final_100ddf60.h"
#include "MD5Init_100dde90.h"
#include "MD5Update_100ddec0.h"
#include "TextInputFiles_FileMngSubmitPathKind3_101c4920.h"
#include "player_can_use_item_gate_10097d50.h"

uint32_t FsUserData_save(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x9cu;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x101b9a23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-136)); in_ebx = xi_ld32(pnx_sp0 + (-132)); *out_ebx = xi_ld32(pnx_sp0 + (-132)); *out_esi = xi_ld32(pnx_sp0 + (-136)); goto E_101b9a23;
    case 0x101b9a38u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-136)); in_ebx = xi_ld32(pnx_sp0 + (-132)); *out_ebx = xi_ld32(pnx_sp0 + (-132)); *out_esi = xi_ld32(pnx_sp0 + (-136)); goto E_101b9a38;
    case 0x101b9a43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-136)); in_ebx = xi_ld32(pnx_sp0 + (-132)); *out_ebx = xi_ld32(pnx_sp0 + (-132)); *out_esi = xi_ld32(pnx_sp0 + (-136)); goto E_101b9a43;
    case 0x101b9ac3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b9ac3;
    case 0x101b9aceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b9ace;
    default: break;
    }
E_101b9a10:
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(in_esi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88u);
    t1 = player_can_use_item_gate();
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101b9a43;
    }
    edx = t2;
E_101b9a23:
    xi_st32(pnx_sp0 + (-140), (uint32_t)(in_edi));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u);
    edi = 0x1037c928u;
    ecx = 8u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf)
    {
        eax = 0u;
        goto L_101b9a43;
    }
E_101b9a38:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
L_101b9a43: ;
E_101b9a43:
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-104))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88u);
    *out_eax = (MD5Init(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-104)))), 0u);
    t3 = xi_ld32(self + (268));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t3));
    t4 = xi_ld32(self + (264));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-104))));
    *out_eax = t4;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-104));
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = MD5Update((uint32_t)(pnx_sp0_src + (uint32_t)(-104)), t4, t3, 0u, 0u, edi, esi, (pnx_esp - 0x98u), out_edx);
    t6 = (*out_ecx);
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-104))));
    pnx_esp = pnx_sp0_src - 0x8u;
    (MD5Final((uint32_t)(pnx_sp0_src + (uint32_t)(-104)), edi, esi, (pnx_esp - 0x98u), &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
    t7 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t7));
    t8 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
    t9 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x18u));
    t10 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u));
    t11 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t11));
    *out_eax = t11;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88u);
    t12 = (uint32_t)(uintptr_t)((TextInputFiles_FileMngSubmitPathKind3((XI_GLOBAL(uint32_t, 0x10662dccu)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x18u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t13 = (*out_edx);
    if ((int32_t)t12 >= 0)
    {
        edx = t13;
        goto L_101b9ace;
    }
    eax = t12;
E_101b9ac3:
    *out_ebx = xi_ld32(pnx_sp0 + (-132));
    *out_esi = xi_ld32(pnx_sp0 + (-136));
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_101b9ace: ;
E_101b9ace:
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
    t14 = xi_ld32(self + (268));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t14));
    t15 = xi_ld32(self + (264));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u));
    *out_eax = t14;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x88u);
    t16 = (uint32_t)(uintptr_t)((TextInputFiles_FileMngSubmitPathKind3((XI_GLOBAL(uint32_t, 0x10662dccu)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), t15, t14, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-132));
    *out_esi = xi_ld32(pnx_sp0 + (-136));
    *out_edi = in_edi;
    return (t16 & 0xffffff00u) | (int32_t)t16 >= 0;
    return eax;
}
