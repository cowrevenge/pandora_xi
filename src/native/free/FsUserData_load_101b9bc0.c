/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b9bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsUserData_load_101b9bc0.h"
#include "Allocator_Generic_10311bfb.h"
#include "MD5Final_100ddf60.h"
#include "MD5Init_100dde90.h"
#include "MD5Update_100ddec0.h"
#include "TextInputFiles_FileMngSubmitPathKind1_101c4790.h"
#include "XiFileManager_getUserFileSize_101c4b60.h"
#include "operator_delete_10311bf0.h"

uint32_t FsUserData_load(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xa4u;
unsigned af;
    unsigned cf;
    uint32_t eax = (*out_eax);
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_84;
    uint32_t loc_88;
    uint32_t loc_8c;
    uint32_t loc_90;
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
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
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
    case 0x101b9bddu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-144)); in_esi = xi_ld32(pnx_sp0 + (-140)); in_ebp = xi_ld32(pnx_sp0 + (-136)); in_ebx = xi_ld32(pnx_sp0 + (-132)); *out_ebp = xi_ld32(pnx_sp0 + (-136)); *out_ebx = xi_ld32(pnx_sp0 + (-132)); *out_edi = xi_ld32(pnx_sp0 + (-144)); *out_esi = xi_ld32(pnx_sp0 + (-140)); goto E_101b9bdd;
    case 0x101b9bf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b9bf3;
    case 0x101b9c18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b9c18;
    case 0x101b9c1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b9c1f;
    case 0x101b9c44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b9c44;
    case 0x101b9c59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_101b9c59;
    case 0x101b9c63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_101b9c63;
    case 0x101b9c7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_101b9c7f;
    case 0x101b9c9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b9c9c;
    case 0x101b9cbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b9cbd;
    case 0x101b9cc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b9cc8;
    case 0x101b9cd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b9cd6;
    case 0x101b9d1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b9d1b;
    case 0x101b9d25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b9d25;
    case 0x101b9d42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b9d42;
    case 0x101b9d4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b9d4c;
    case 0x101b9d74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b9d74;
    case 0x101b9d83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b9d83;
    case 0x101b9d8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b9d8d;
    case 0x101b9daau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b9daa;
    case 0x101b9db4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b9db4;
    case 0x101b9de6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b9de6;
    default: break;
    }
E_101b9bc0:
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(in_edi));
    if (xi_ld32(self + (276)) == 0u)
    {
        eax = xi_ld32(self + (276));
        edx = in_edx;
        loc_84 = in_ebx;
        loc_88 = in_ebp;
        loc_8c = in_esi;
        loc_90 = in_edi;
        goto L_101b9c59;
    }
E_101b9bdd:
    xi_st32(pnx_sp0 + (-148), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u);
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10662dccu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x90u);
    t2 = (XiFileManager_getUserFileSize(eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((int32_t)t2 >= 0)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        esi = t2;
        goto L_101b9c18;
    }
    eax = t2;
    edx = t4;
E_101b9bf3:
    t5 = xi_ld32(self + (280));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xa0u;
    t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(self + (276))), 0x10u, 0u, 0u, 0u, 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-132));
    *out_esi = xi_ld32(pnx_sp0 + (-140));
    *out_edi = xi_ld32(pnx_sp0 + (-144));
    *out_ebp = xi_ld32(pnx_sp0 + (-136));
    return t6 & 0xffffff00u;
L_101b9c18: ;
E_101b9c18:
    if ((int32_t)(esi - 0x18u) > 0)
    {
        esi = esi - 0x18u;
        goto L_101b9c44;
    }
E_101b9c1f:
    t7 = xi_ld32(self + (280));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(2u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xa0u;
    t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(self + (276))), 0x10u, 0u, 0u, 0u, 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-132));
    *out_esi = xi_ld32(pnx_sp0 + (-140));
    *out_edi = xi_ld32(pnx_sp0 + (-144));
    *out_ebp = xi_ld32(pnx_sp0 + (-136));
    return t8 & 0xffffff00u;
L_101b9c44: ;
E_101b9c44:
    xi_st32(pnx_sp0 + (-148), (uint32_t)(esi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x88u;
    t9 = Allocator_Generic(esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    xi_st32(self + (264), (uint32_t)(t9));
    xi_st32(self + (268), (uint32_t)(esi));
    eax = t9;
    edx = t10;
    loc_84 = xi_ld32(pnx_sp0 + (-132));
    loc_88 = xi_ld32(pnx_sp0 + (-136));
    loc_8c = xi_ld32(pnx_sp0 + (-140));
    loc_90 = xi_ld32(pnx_sp0 + (-144));
L_101b9c59: ;
E_101b9c59:
    if (xi_ld8(self + (284)) != 0u)
    {
E_101b9c63:
        t11 = xi_ld32(self + (268));
        t12 = xi_ld32(self + (264));
        edi = t12;
        eax = 0u;
        ecx = t11 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = t11 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        edx = t11;
    }
E_101b9c7f:
    xi_st32(pnx_sp0 + (-148), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0x18u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    *out_edx = edx;
    t13 = (XI_GLOBAL(uint32_t, 0x10662dccu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x90u);
    t14 = (uint32_t)(uintptr_t)((TextInputFiles_FileMngSubmitPathKind1(t13, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x18u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if ((int32_t)t14 < 0)
    {
        ecx = t15;
        edx = t16;
        goto L_101b9d1b;
    }
    eax = t14;
E_101b9c9c:
    xi_st32(pnx_sp0 + (-148), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0x18u));
    t17 = xi_ld32(self + (268));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t17));
    t18 = xi_ld32(self + (264));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u));
    *out_eax = eax;
    *out_edx = t18;
    t19 = (XI_GLOBAL(uint32_t, 0x10662dccu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x90u);
    t20 = (uint32_t)(uintptr_t)((TextInputFiles_FileMngSubmitPathKind1(t19, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), t18, t17, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if ((int32_t)t20 < 0)
    {
        ecx = t21;
        edx = t22;
        goto L_101b9d1b;
    }
    edx = t22;
E_101b9cbd:
    if (xi_ld32(pnx_sp0 + (-128)) != xi_ld32(self + (4)))
    {
        ecx = xi_ld32(self + (4));
        goto L_101b9d1b;
    }
E_101b9cc8:
    if (xi_ld32(self + (276)) != 0u) goto L_101b9d83;
    eax = xi_ld32(self + (276));
E_101b9cd6:
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-104))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x90u);
    *out_eax = (MD5Init(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-104)))), 0u);
    t23 = xi_ld32(self + (268));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t23));
    t24 = xi_ld32(self + (264));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t24));
    xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-104))));
    *out_eax = t24;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-104));
    pnx_esp = pnx_sp0_src - 0xcu;
    t25 = MD5Update((uint32_t)(pnx_sp0_src + (uint32_t)(-104)), t24, t23, 0u, 0u, edi, esi, (pnx_esp - 0x98u), out_edx);
    t26 = (*out_ecx);
    xi_st32(pnx_sp0 + (-164), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-104))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-104));
    pnx_esp = pnx_sp0_src - 0x10u;
    (MD5Final((uint32_t)(pnx_sp0_src + (uint32_t)(-104)), edi, esi, (pnx_esp - 0x98u), &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
    t27 = (*out_edx);
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-120));
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint32_t a = xi_ld32(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld32(XI_PTR(unsigned char *, edi) + (0)), r = (uint32_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 31 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 31) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; if (!zf) break; }
    if (zf)
    {
        edx = t27;
        goto L_101b9d83;
    }
    edx = t27;
L_101b9d1b: ;
E_101b9d1b:
    if (xi_ld32(self + (272)) == 0u) goto L_101b9d42;
    eax = xi_ld32(self + (272));
E_101b9d25:
    t37 = xi_ld32(self + (280));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t37));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(1u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x98u;
    t38 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t37));
    *out_ebx = xi_ld32(pnx_sp0 + (-132));
    *out_esi = xi_ld32(pnx_sp0 + (-140));
    *out_edi = xi_ld32(pnx_sp0 + (-144));
    *out_ebp = xi_ld32(pnx_sp0 + (-136));
    return t38 & 0xffffff00u;
L_101b9d42: ;
E_101b9d42:
    if (xi_ld32(self + (276)) == 0u)
    {
        eax = xi_ld32(self + (276));
    }
    else
    {
        eax = xi_ld32(self + (276));
E_101b9d4c:
        t39 = xi_ld32(self + (280));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(t39));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
        *out_edx = t39;
        pnx_esp = pnx_sp0_src - 0xa0u;
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
        t40 = (*out_ecx);
        t41 = (*out_edx);
        t42 = xi_ld32(self + (264));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(t42));
        *out_eax = t42;
        t43 = operator_delete(t42, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        xi_st32(self + (268), (uint32_t)(0u));
        eax = t43;
    }
E_101b9d74:
    *out_ebx = xi_ld32(pnx_sp0 + (-132));
    *out_esi = xi_ld32(pnx_sp0 + (-140));
    *out_edi = xi_ld32(pnx_sp0 + (-144));
    *out_ebp = xi_ld32(pnx_sp0 + (-136));
    return eax & 0xffffff00u;
L_101b9d83: ;
E_101b9d83:
    if (xi_ld32(self + (272)) == 0u) goto L_101b9daa;
    eax = xi_ld32(self + (272));
E_101b9d8d:
    t28 = xi_ld32(self + (280));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x98u;
    t29 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t28));
    *out_ebx = xi_ld32(pnx_sp0 + (-132));
    *out_esi = xi_ld32(pnx_sp0 + (-140));
    *out_edi = xi_ld32(pnx_sp0 + (-144));
    *out_ebp = xi_ld32(pnx_sp0 + (-136));
    return (t29 & 0xffffff00u) | 1u;
L_101b9daa: ;
E_101b9daa:
    if (xi_ld32(self + (276)) == 0u)
    {
        eax = xi_ld32(self + (276));
    }
    else
    {
        eax = xi_ld32(self + (276));
E_101b9db4:
        t30 = xi_ld32(self + (280));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(t30));
        t31 = xi_ld32(self + (268));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t31));
        t32 = xi_ld32(self + (264));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t32));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
        *out_edx = t32;
        pnx_esp = pnx_sp0_src - 0xa0u;
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t31));
        t33 = (*out_ecx);
        t34 = (*out_edx);
        t35 = xi_ld32(self + (264));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(t35));
        *out_eax = t35;
        t36 = operator_delete(t35, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        xi_st32(self + (268), (uint32_t)(0u));
        eax = t36;
    }
E_101b9de6:
    *out_ebx = xi_ld32(pnx_sp0 + (-132));
    *out_esi = xi_ld32(pnx_sp0 + (-140));
    *out_edi = xi_ld32(pnx_sp0 + (-144));
    *out_ebp = xi_ld32(pnx_sp0 + (-136));
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
