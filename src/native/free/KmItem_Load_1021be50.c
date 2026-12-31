/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021be50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KmItem_Load_1021be50.h"
#include "FaqHelp_LoadFromId_1021d2d0.h"
#include "FaqHelp_Reset_1021d270.h"
#include "FsUserData_dtor_101b9a00.h"
#include "FsUserData_load_101b9bc0.h"
#include "TextInputFiles_DatEntryCtor_101b9880.h"

uint32_t KmItem_Load(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x11b8u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_119c;
    uint32_t loc_11a0;
    uint32_t loc_11a4;
    uint32_t loc_11a8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1021be6cu: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4508)); *out_ebx = xi_ld32(pnx_sp0 + (-4508)); goto E_1021be6c;
    case 0x1021be75u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4508)); *out_ebx = xi_ld32(pnx_sp0 + (-4508)); goto E_1021be75;
    case 0x1021beaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_11a8 = xi_ld32(pnx_sp0 + (-4520)); loc_11a4 = xi_ld32(pnx_sp0 + (-4516)); loc_11a0 = xi_ld32(pnx_sp0 + (-4512)); goto E_1021beaa;
    case 0x1021bebcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4520)); in_esi = xi_ld32(pnx_sp0 + (-4516)); in_ebp = xi_ld32(pnx_sp0 + (-4512)); *out_ebp = xi_ld32(pnx_sp0 + (-4512)); *out_edi = xi_ld32(pnx_sp0 + (-4520)); *out_esi = xi_ld32(pnx_sp0 + (-4516)); goto E_1021bebc;
    case 0x1021beccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4520)); in_esi = xi_ld32(pnx_sp0 + (-4516)); in_ebp = xi_ld32(pnx_sp0 + (-4512)); *out_ebp = xi_ld32(pnx_sp0 + (-4512)); *out_edi = xi_ld32(pnx_sp0 + (-4520)); *out_esi = xi_ld32(pnx_sp0 + (-4516)); goto E_1021becc;
    case 0x1021bed1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4520)); in_esi = xi_ld32(pnx_sp0 + (-4516)); in_ebp = xi_ld32(pnx_sp0 + (-4512)); *out_ebp = xi_ld32(pnx_sp0 + (-4512)); *out_edi = xi_ld32(pnx_sp0 + (-4520)); *out_esi = xi_ld32(pnx_sp0 + (-4516)); goto E_1021bed1;
    case 0x1021beeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4520)); in_esi = xi_ld32(pnx_sp0 + (-4516)); in_ebp = xi_ld32(pnx_sp0 + (-4512)); *out_ebp = xi_ld32(pnx_sp0 + (-4512)); *out_edi = xi_ld32(pnx_sp0 + (-4520)); *out_esi = xi_ld32(pnx_sp0 + (-4516)); goto E_1021beee;
    case 0x1021befau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11a8 = xi_ld32(pnx_sp0 + (-4520)); loc_11a4 = xi_ld32(pnx_sp0 + (-4516)); loc_11a0 = xi_ld32(pnx_sp0 + (-4512)); goto E_1021befa;
    case 0x1021bf08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11a8 = xi_ld32(pnx_sp0 + (-4520)); loc_11a4 = xi_ld32(pnx_sp0 + (-4516)); loc_11a0 = xi_ld32(pnx_sp0 + (-4512)); goto E_1021bf08;
    case 0x1021bf15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11a8 = xi_ld32(pnx_sp0 + (-4520)); loc_11a4 = xi_ld32(pnx_sp0 + (-4516)); loc_11a0 = xi_ld32(pnx_sp0 + (-4512)); goto E_1021bf15;
    case 0x1021bf1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1021bf1a;
    case 0x1021bf27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1021bf27;
    case 0x1021bf3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_11a8 = xi_ld32(pnx_sp0 + (-4520)); loc_11a4 = xi_ld32(pnx_sp0 + (-4516)); loc_11a0 = xi_ld32(pnx_sp0 + (-4512)); goto E_1021bf3f;
    case 0x1021bf48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_119c = xi_ld32(pnx_sp0 + (-4508)); goto E_1021bf48;
    default: break;
    }
E_1021be50:
    xi_st32(pnx_sp0 + (-4508), (uint32_t)(in_ebx));
    if (arg1 == 0u)
    {
        eax = arg1;
        loc_119c = in_ebx;
        goto L_1021bf48;
    }
E_1021be6c:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        eax = arg1;
        loc_119c = in_ebx;
        goto L_1021bf48;
    }
E_1021be75:
    xi_st32(pnx_sp0 + (-4512), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-4516), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4520), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4524), (uint32_t)(0x1078u));
    xi_st32(pnx_sp0 + (-4528), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4216))));
    xi_st32(pnx_sp0 + (-4532), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-4536), (uint32_t)(0x10780208u));
    *out_eax = arg1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x119cu);
    t1 = TextInputFiles_DatEntryCtor(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4504))), 0x1078u, 0u, 0u, 1u, 0x10780208u, arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-4216)), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-4512), (uint32_t)(0u));
    *out_edx = t2;
    t3 = FsUserData_load(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4504))), 0u, in_af, in_cf, in_df, ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, edi, esi, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((uint8_t)t3 == 0u)
    {
        eax = t3;
        edx = t5;
        goto L_1021bf3f;
    }
    ecx = t4;
E_1021beaa:
    xi_st32(pnx_sp0 + (-4512), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-4516), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-4520), (uint32_t)(in_edi));
    eax = 0u;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4212));
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x804u);
L_1021bebc: ;
E_1021bebc:
    t6 = xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(pnx_sp0_src + (uint32_t)(-4216))));
    xi_st8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x18u), (uint8_t)((uint8_t)t6));
    if ((uint8_t)t6 > 0x51u)
    {
E_1021becc:
        xi_st8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x18u), (uint8_t)(0u));
    }
E_1021bed1:
    esi = edx;
    edi = ebp;
    ecx = 0xa2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((int32_t)(eax + 1u) < 4)
    {
        eax = eax + 1u;
        edx = edx + 0x288u;
        ebp = ebp + 0x288u;
        goto L_1021bebc;
    }
    eax = eax + 1u;
    edx = edx + 0x288u;
E_1021beee:
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6cu);
    esi = 0u;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1604));
    loc_11a0 = in_ebp;
    loc_11a4 = in_esi;
    loc_11a8 = in_edi;
L_1021befa: ;
E_1021befa:
    if ((uint16_t)esi != xi_ld8(XI_PTR(unsigned char *, edi) + (0)))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        ecx = ebx;
        edx = (edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
E_1021bf15:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x11a8u;
        t10 = (FaqHelp_Reset(XI_CAST(uint32_t *, ecx), ecx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edx), 0u);
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        ecx = ebx;
        edx = (edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
E_1021bf08:
        xi_st32(pnx_sp0 + (-4524), (uint32_t)(eax));
        t7 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (2));
        xi_st32(pnx_sp0 + (-4528), (uint32_t)(t7));
        *out_eax = t7;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x11a8u;
        t8 = FaqHelp_LoadFromId(XI_CAST(unsigned char *, ecx), t7, eax, edi, edx, esi, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
E_1021bf1a:
    if ((uint16_t)(esi + 1u) < 0x51u)
    {
        ebx = ebx + 0x18u;
        esi = esi + 1u;
        edi = edi + 0x14u;
        loc_11a0 = xi_ld32(pnx_sp0 + (-4512));
        loc_11a4 = xi_ld32(pnx_sp0 + (-4516));
        loc_11a8 = xi_ld32(pnx_sp0 + (-4520));
        goto L_1021befa;
    }
E_1021bf27:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x11a8u;
    t12 = (FsUserData_dtor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4504)))), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-4508));
    *out_esi = xi_ld32(pnx_sp0 + (-4516));
    *out_edi = xi_ld32(pnx_sp0 + (-4520));
    *out_ebp = xi_ld32(pnx_sp0 + (-4512));
    return (t12 & 0xffffff00u) | 1u;
L_1021bf3f: ;
E_1021bf3f:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x119cu);
    t13 = (FsUserData_dtor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4504)))), 0u);
    eax = t13;
    loc_119c = xi_ld32(pnx_sp0 + (-4508));
L_1021bf48: ;
E_1021bf48:
    *out_ebx = loc_119c;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax & 0xffffff00u;
    return eax;
}
