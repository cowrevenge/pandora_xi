/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008e4d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_CheckHide_1008e4d0.h"
#include "KaMenuBuff_fn_10193890_10193890.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "XiActor_AtelDispOff_10085a50.h"
#include "XiActor_fn_10085a10_10085a10.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uint32_t XiAtelBuff_CheckHide(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t zf;
    switch (pnx_entry)
    {
    case 0x1008e4f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e4f4;
    case 0x1008e4f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e4f8;
    case 0x1008e502u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e502;
    case 0x1008e50fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e50f;
    case 0x1008e511u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e511;
    case 0x1008e516u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e516;
    case 0x1008e51cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e51c;
    case 0x1008e52eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e52e;
    case 0x1008e535u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e535;
    case 0x1008e543u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e543;
    case 0x1008e54eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e54e;
    case 0x1008e554u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e554;
    case 0x1008e562u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e562;
    case 0x1008e56du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e56d;
    case 0x1008e573u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e573;
    case 0x1008e582u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e582;
    case 0x1008e590u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e590;
    case 0x1008e5a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e5a0;
    case 0x1008e5afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e5af;
    case 0x1008e5b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e5b8;
    case 0x1008e5cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e5ca;
    case 0x1008e5dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e5da;
    case 0x1008e5e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e5e9;
    case 0x1008e5f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e5f5;
    case 0x1008e603u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e603;
    case 0x1008e610u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e610;
    case 0x1008e631u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e631;
    case 0x1008e63au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e63a;
    case 0x1008e648u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e648;
    case 0x1008e651u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e651;
    case 0x1008e653u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e653;
    case 0x1008e65fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e65f;
    case 0x1008e664u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e664;
    case 0x1008e66eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e66e;
    case 0x1008e678u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e678;
    case 0x1008e686u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e686;
    case 0x1008e68du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e68d;
    case 0x1008e695u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e695;
    case 0x1008e69eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e69e;
    case 0x1008e6b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e6b1;
    case 0x1008e6c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e6c0;
    case 0x1008e6c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e6c2;
    case 0x1008e6c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008e6c8;
    default: break;
    }

    *out_ecx = (uint32_t)(uintptr_t)(self);
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (*out_ecx);
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) & 0xff7fffffu;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u), (uint32_t)(t3));
    if ((t3 >> 8u & 2u) == 0u)
    {
        eax = t3;
        edi = t1;
    }
    else
    {
        eax = t3;
        ecx = t2;
        edx = t3;
        edi = t1;
    E_1008e4f4: ;
        if ((int8_t)eax >= 0) goto L_1008e511;
    E_1008e4f8: ;
        if ((XI_GLOBAL(uint8_t, 0x104807f5u)) == 0u) goto L_1008e511;
    E_1008e502: ;
        if ((eax & 0x20000u) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
            goto L_1008e554;
        }
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    E_1008e50f: ;
L_1008e51c: ;
    E_1008e51c: ;
        { pnx_callee_eax = eax; *out_edx = edx; (XiActor_fn_10085a10(ecx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) & 0xfffeffffu;
L_1008e56d: ;
    E_1008e56d: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u), (uint32_t)(eax));
    }
L_1008e573: ;
    E_1008e573: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) >> 8u & 1u) goto L_1008e6c8;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    E_1008e582: ;
    if (!(xi_ld32(XI_PTR(unsigned char *, edi + 0x130u)) >> 0xbu & 1u))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, edi + 0x130u)) >> 0xbu;
        goto L_1008e5f5;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, edi + 0x130u)) >> 0xbu;
    E_1008e590: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi + 0x1ffu)) - 2u > 0x29u)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, edi + 0x1ffu)) - 2u;
        goto L_1008e5f5;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, edi + 0x1ffu)) - 2u;
    E_1008e5a0: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, 0x1008e6ccu + xi_ld8(XI_PTR(unsigned char *, 0x1008e6d4u + eax)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x1008e6d4u + eax));
    switch (t5 - XI_RD)
    {
    case 0x1008e5afu: goto L_1008e5af;
    case 0x1008e5f5u: goto L_1008e5f5;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1008e511: ;
    E_1008e511: ;
    if ((eax >> 8u & 0xc0u) != 0u) goto L_1008e52e;
    E_1008e516: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    goto L_1008e51c;
L_1008e52e: ;
    E_1008e52e: ;
    if ((eax & 0x40000u) != 0u)
    {
    E_1008e535: ;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x138u)) >> 0x1fu == 0u)
        {
    E_1008e543: ;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u), (uint32_t)(eax | 0x800000u));
            eax = eax | 0x800000u;
        }
    }
    E_1008e54e: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
L_1008e554: ;
    E_1008e554: ;
    t4 = XiActor_AtelDispOff(XI_CAST(unsigned char *, ecx), eax, edx, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x122u)) & 1u)
    {
        eax = t4;
        goto L_1008e573;
    }
    E_1008e562: ;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) | 0x10000u;
    goto L_1008e56d;
L_1008e5af: ;
    E_1008e5af: ;
    if (!(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d0u)) & 1u)) goto L_1008e5f5;
    E_1008e5b8: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u)) & 0x3800u) >= 0x1800u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u)) & 0x3800u;
        goto L_1008e5f5;
    }
    E_1008e5ca: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1ffu)) - 2u > 0x29u)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1ffu)) - 2u;
        goto L_1008e5e9;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1ffu)) - 2u;
    E_1008e5da: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x1008e700u + xi_ld8(XI_PTR(unsigned char *, 0x1008e708u + eax)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x1008e708u + eax));
    switch (t6 - XI_RD)
    {
    case 0x1008e5e9u: goto L_1008e5e9;
    case 0x1008e5f5u: goto L_1008e5f5;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1008e5e9: ;
    E_1008e5e9: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u), (uint32_t)(ecx | 0x800000u));
    ecx = ecx | 0x800000u;
L_1008e5f5: ;
    E_1008e5f5: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t7 = (KaMenuBuff_fn_10193890(5u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 == 0u)
    {
        ecx = t8;
        edx = t9;
        goto L_1008e65f;
    }
    ecx = t8;
    edx = t9;
    E_1008e603: ;
    if (!(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu)) >> 0x16u & 1u)) goto L_1008e65f;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu)) >> 0x16u;
    E_1008e610: ;
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) | 0x800000u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u), (uint32_t)(t10));
    *out_eax = eax;
    *out_edx = edx;
    t11 = YkWndPartyLeader1_fn_100e8b80((pnx_sp0_src - 0x10u), 0u, out_ecx, out_edx);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t11 == 0u)
    {
        ecx = t12;
        edx = t13;
        goto L_1008e664;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
L_1008e631: ;
    E_1008e631: ;
    if (xi_ld16(XI_PTR(unsigned char *, eax + 0x18u)) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 0x18u));
        goto L_1008e648;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 0x18u));
    E_1008e63a: ;
    if ((uint32_t)(uintptr_t)(self) == xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u))) goto L_1008e653;
    eax = (uint16_t)eax;
L_1008e648: ;
    E_1008e648: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t14 = NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx, (pnx_sp0_src - 0xcu));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (t14 != 0u)
    {
        eax = t14;
        ecx = t15;
        edx = t16;
        goto L_1008e631;
    }
    ecx = t15;
    edx = t16;
    E_1008e651: ;
L_1008e664: ;
    E_1008e664: ;
    if ((int8_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
        goto L_1008e678;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    E_1008e66e: ;
    if ((XI_GLOBAL(uint8_t, 0x104807f5u)) != 0u) goto L_1008e6c8;
L_1008e678: ;
    E_1008e678: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x138u)) >> 0x1fu == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x138u)) >> 0x1fu;
    E_1008e686: ;
        if ((eax & 0x44000u) != 0u)
        {
    E_1008e68d: ;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u), (uint32_t)(eax | 0x800000u));
            eax = eax | 0x800000u;
        }
    E_1008e695: ;
        if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u)) & 0xff000000u) != 0u)
        {
    E_1008e6b1: ;
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104808fcu)) | (XI_GLOBAL(uint8_t, 0x1047fb40u));
            zf = (((XI_GLOBAL(uint8_t, 0x104808fcu)) | (XI_GLOBAL(uint8_t, 0x1047fb40u))) & 0x10u) == 0u;
        }
        else
        {
    E_1008e69e: ;
            zf = (((XI_GLOBAL(uint8_t, 0x104808fcu)) | (XI_GLOBAL(uint8_t, 0x1047fb40u))) & 2u) == 0u;
        }
    E_1008e6c0: ;
        if (!zf)
        {
    E_1008e6c2: ;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) | 0x800000u));
        }
    }
L_1008e6c8: ;
    E_1008e6c8: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_1008e653: ;
    E_1008e653: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) & 0xff7fffffu));
    goto L_1008e664;
L_1008e65f: ;
    E_1008e65f: ;
    goto L_1008e664;
    return 0u;
}
