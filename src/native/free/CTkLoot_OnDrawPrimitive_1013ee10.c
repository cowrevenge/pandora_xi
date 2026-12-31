/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013ee10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkLoot_OnDrawPrimitive_1013ee10.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "YkCommon_DrawTruncated_101ca180.h"
#include "YkWndPartyLeader1_fn_101cc330_101cc330.h"
#include "draw_string_101c9780.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

uint32_t CTkLoot_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x70u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_44;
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
    case 0x1013ee3du: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); goto E_1013ee3d;
    case 0x1013ee43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1013ee43;
    case 0x1013ee4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1013ee4d;
    case 0x1013ee54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1013ee54;
    case 0x1013ee65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1013ee65;
    case 0x1013ee7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1013ee7c;
    case 0x1013ee9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1013ee9d;
    case 0x1013eeb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1013eeb8;
    case 0x1013eee6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1013eee6;
    case 0x1013eef2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1013eef2;
    case 0x1013ef02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1013ef02;
    case 0x1013ef07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1013ef07;
    case 0x1013ef0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1013ef0c;
    case 0x1013ef10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1013ef10;
    case 0x1013ef1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1013ef1c;
    case 0x1013ef23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1013ef23;
    case 0x1013ef5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1013ef5f;
    case 0x1013ef68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1013ef68;
    case 0x1013efc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1013efc2;
    case 0x1013efdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1013efdf;
    case 0x1013efe2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1013efe2;
    default: break;
    }
E_1013ee10:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebx));
    t1 = xi_ld16(self + (348));
    xi_st16(pnx_sp0 + (-48), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-46), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-44), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-42), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    if ((uint16_t)t1 == 0u)
    {
        eax = 0u;
        edx = in_edx;
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
        loc_38 = in_ebx;
    }
    else
    {
E_1013ee3d:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(in_edi));
        eax = 0u;
        edx = in_edx;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu);
        loc_38 = in_ebx;
        loc_34 = 0u;
        loc_3c = in_ebp;
        loc_40 = in_esi;
        loc_44 = in_edi;
L_1013ee43: ;
E_1013ee43:
        if (xi_ld16(XI_PTR(unsigned char *, edi) + (4)) != 0xffffu)
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (4));
E_1013ee54:
            t2 = (-((uint16_t)eax != 0u) & 0xffffbfa0u) - 0x7f7f7f80u;
            ebp = t2;
        }
        else
        {
E_1013ee4d:
            ebp = 0x80404040u;
        }
E_1013ee65:
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-72), (uint32_t)(xi_ld16(XI_PTR(unsigned char *, edi) + (0))));
        *out_eax = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
        t3 = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
        t4 = (XI_GLOBAL(uint32_t, 0x10621808u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
        t5 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, t4), t3, eax, ebp, in_ebx, edi, edx, esi, ebp, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t6 = (*out_ecx);
        if (t5 == 0u)
        {
            ecx = t6;
            esi = t5;
        }
        else
        {
            eax = t5;
            esi = t5;
E_1013ee7c:
            xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
            t7 = xi_ld32(pnx_sp0 + (-52)) + 1u;
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t7));
            xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
            *out_ebx = (uint32_t)(uintptr_t)(self);
            *out_edi = edi;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-48));
            t8 = xi_ld32(self + (8));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
            (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, t8), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-48)), t7, 1u, 0u, edi, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t9 = (*out_ecx);
            t10 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (5320)) == 0u)
            {
                ecx = t9;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (5320));
                edx = t10;
E_1013ee9d:
                xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(eax));
                t11 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-46));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(t11));
                t12 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-48)) + 0x14u;
                xi_st32(pnx_sp0 + (-88), (uint32_t)(t12));
                *out_ecx = t12;
                pnx_esp = pnx_sp0_src - 0x2cu;
                pnx_gcall_at(pnx_esp, 0x10129f00u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(eax), 0u, (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-64))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-60))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-56))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-52))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))));
                t13 = (*out_ecx);
                ecx = t13;
            }
        }
E_1013eeb8:
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(0x3f000000u));
        t14 = xi_ld32(pnx_sp0 + (-46));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t14));
        t15 = xi_ld32(pnx_sp0 + (-48)) + 2u;
        xi_st32(pnx_sp0 + (-92), (uint32_t)(t15));
        t16 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (0));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(t16));
        *out_eax = t15;
        *out_edx = t14;
        t17 = (XI_GLOBAL(uint32_t, 0x10621808u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
        t18 = (CTkItemData_IsLoaded(t16, t15, t14, 0x3f000000u, 0u, 0x80808080u, 0u, ebp, ebp, 0u, esi, (pnx_esp - 0x20u), (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t19 = (*out_ecx);
        t20 = (*out_edx);
        if (esi == 0u)
        {
            eax = t18;
            ecx = t19;
            edx = t20;
        }
        else
        {
            eax = t18;
            ecx = t19;
E_1013eee6:
            if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (5312))) + (0)) <= 1u)
            {
                edx = xi_ld32(XI_PTR(unsigned char *, esi) + (5312));
            }
            else
            {
                edx = xi_ld32(XI_PTR(unsigned char *, esi) + (5312));
E_1013eef2:
                if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
                    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
                    goto L_1013ef0c;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
E_1013ef02:
                if (eax == 2u) goto L_1013ef1c;
E_1013ef07:
                if (eax == 3u) goto L_1013ef1c;
L_1013ef0c: ;
E_1013ef0c:
                if (eax != 0u) goto L_1013ef1c;
E_1013ef10:
                esi = (uint32_t)(int16_t)xi_ld16(self + (20)) + 0xa6u;
L_1013ef23: ;
E_1013ef23:
                t21 = xi_ld8(XI_PTR(unsigned char *, edi) + (2));
                xi_st32(pnx_sp0 + (-72), (uint32_t)(t21));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(0x1036f9fcu));
                xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
                *out_ebx = (uint32_t)(uintptr_t)(self);
                *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-40));
                pnx_esp = pnx_sp0_src - 0x3cu;
                fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), 0x1036f9fcu, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t22 = (*out_ecx);
                xi_st32(pnx_sp0 + (-84), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-88), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-92), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-96), (uint32_t)(0x80808080u));
                xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
                t23 = xi_ld32(pnx_sp0 + (-46)) + 2u;
                xi_st32(pnx_sp0 + (-104), (uint32_t)(t23));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(esi));
                *out_eax = t23;
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-40));
                pnx_esp = pnx_sp0_src - 0x50u;
                t24 = draw_string_right(0u, XI_CAST(unsigned char *, t22), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, edi, esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, in_ebx, edi, esi, (pnx_esp - 0x20u), esi, t23, 0x80808080u, 0x3f800000u, 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t25 = (*out_ecx);
                t26 = (*out_edx);
                eax = t24;
                ecx = t25;
                edx = t26;
            }
        }
E_1013ef5f:
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
        t27 = (YkWndPartyLeader1_fn_101cc330((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t28 = (*out_edx);
        if ((uint8_t)t27 == 0u)
        {
            edx = t28;
        }
        else
        {
            eax = t27;
E_1013ef68:
            t29 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (28));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(t29));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(0x1036ff24u));
            xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            *out_ebx = (uint32_t)(uintptr_t)(self);
            pnx_esp = pnx_sp0_src - 0x3cu;
            fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x1036ff24u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            xi_st32(pnx_sp0 + (-84), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            t30 = xi_ld32(pnx_sp0 + (-46)) + 2u;
            xi_st32(pnx_sp0 + (-92), (uint32_t)(t30));
            t31 = xi_ld32(pnx_sp0 + (-48)) + 0xb4u;
            xi_st32(pnx_sp0 + (-96), (uint32_t)(t31));
            (draw_string(t31, t30, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x80808080u, ebp, 0u, edi, esi, 0u, in_of, 0u, in_sf, in_zf, (pnx_esp - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            xi_st32(pnx_sp0 + (-100), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(edi + 0xcu));
            t32 = xi_ld32(pnx_sp0 + (-46)) + 2u;
            xi_st32(pnx_sp0 + (-108), (uint32_t)(t32));
            t33 = xi_ld32(pnx_sp0 + (-48)) + 0xd7u;
            xi_st32(pnx_sp0 + (-112), (uint32_t)(t33));
            *out_edx = t33;
            pnx_esp = pnx_sp0_src - 0x60u;
            YkCommon_DrawTruncated(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x80808080u, t33, t32, edi + 0xcu, in_af, in_cf, in_df, ebp, in_ebx, edi, esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, in_ebx, edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t34 = (*out_edx);
            edx = t34;
        }
E_1013efc2:
        t35 = xi_ld32(pnx_sp0 + (-52)) + 1u;
        t36 = xi_ld32(pnx_sp0 + (-52));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t35));
        if ((int32_t)(t36 + 1u) < (int32_t)xi_ld16(self + (348)))
        {
            eax = t35;
            edi = edi + 0x20u;
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_34 = t35;
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_40 = xi_ld32(pnx_sp0 + (-64));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            goto L_1013ee43;
        }
        eax = t35;
E_1013efdf:
        ebp = xi_ld32(pnx_sp0 + (-60));
        esi = xi_ld32(pnx_sp0 + (-64));
        edi = xi_ld32(pnx_sp0 + (-68));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
    }
E_1013efe2:
    *out_ebx = loc_38;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_1013ef1c: ;
E_1013ef1c:
    esi = (uint32_t)(int16_t)xi_ld16(self + (20)) + 0x12u;
    goto L_1013ef23;
}
