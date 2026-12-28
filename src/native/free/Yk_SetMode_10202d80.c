/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10202d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Yk_SetMode_10202d80.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"
#include "CTkInputCtrl_fn_10157780_10157780.h"
#include "CTkInputCtrl_fn_10157860_10157860.h"
#include "CTkMenuMng_CTkMenuMng_ResetCurMCD_1015e830.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkPartyListBase_fn_10203540_10203540.h"
#include "menu_raid2_fn_101cc550_101cc550.h"

void Yk_SetMode(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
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
    case 0x10202ddcu: in_esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10202ddc;
    case 0x10202ddfu: in_esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10202ddf;
    case 0x10202de7u: in_esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10202de7;
    case 0x10202df7u: in_esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10202df7;
    case 0x10202dfeu: eax = (*out_eax); in_esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10202dfe;
    case 0x10202e05u: eax = (*out_eax); in_esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10202e05;
    case 0x10202e0du: eax = (*out_eax); ecx = (*out_ecx); in_esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10202e0d;
    case 0x10202e18u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10202e18;
    case 0x10202e23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10202e23;
    case 0x10202e3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10202e3b;
    case 0x10202e46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10202e46;
    case 0x10202e53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10202e53;
    case 0x10202e57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10202e57;
    case 0x10202e6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10202e6b;
    case 0x10202e71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10202e71;
    case 0x10202e7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10202e7e;
    case 0x10202e82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10202e82;
    case 0x10202eacu: eax = (*out_eax); ecx = (*out_ecx); in_esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10202eac;
    case 0x10202eb9u: eax = (*out_eax); ecx = (*out_ecx); in_esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10202eb9;
    case 0x10202ebdu: eax = (*out_eax); ecx = (*out_ecx); in_esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10202ebd;
    case 0x10202edbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10202edb;
    default: break;
    }
E_10202d80:
    XI_GLOBAL(uint32_t, 0x106643e8u) = (uint32_t)(arg2);
;
    XI_GLOBAL(uint32_t, 0x106643ecu) = (uint32_t)(arg3);
;
    XI_GLOBAL(uint8_t, 0x103852b0u) = (uint8_t)((uint8_t)arg7);
;
    XI_GLOBAL(uint8_t, 0x106643f0u) = (uint8_t)((uint8_t)arg4);
;
    XI_GLOBAL(uint8_t, 0x106643f1u) = (uint8_t)((uint8_t)arg5);
;
    XI_GLOBAL(uint32_t, 0x106643e4u) = (uint32_t)(arg1);
;
    XI_GLOBAL(uint32_t, 0x106643fcu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x106643f2u) = (uint8_t)((uint8_t)arg6);
;
    XI_GLOBAL(uint32_t, 0x106643e0u) = (uint32_t)(0u);
;
    if ((uint32_t)(int8_t)arg7 == 2u) goto L_10202df7;
E_10202ddc:
    if ((uint32_t)(int8_t)arg7 == 3u) goto L_10202de7;
E_10202ddf:
    XI_GLOBAL(uint8_t, 0x106643f4u) = (uint8_t)(0u);
;
    eax = (uint32_t)(int8_t)arg7 - 3u;
L_10202dfe: ;
E_10202dfe:
    XI_GLOBAL(uint8_t, 0x106643f3u) = (uint8_t)(6u);
;
L_10202e05: ;
E_10202e05:
    if (arg1 == 0u)
    {
E_10202eac:
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106643a8u))) + (8)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106643a8u))) + (8));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106643a8u))) + (8));
E_10202eb9:
            xi_st32(XI_PTR(unsigned char *, eax) + (52), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (52)) | 1u));
        }
E_10202ebd:
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t14 = CTkMenuMng_CTkMenuMng_ResetCurMCD(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0u, 0x10621838u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax));
        t15 = (XI_GLOBAL(uint32_t, 0x1057876cu));
        xi_st8(XI_PTR(unsigned char *, t15) + (89), (uint8_t)(0u));
        XI_GLOBAL(uint32_t, 0x103852acu) = (uint32_t)(0x80808080u);
;
        eax = t14;
        edx = t15;
    }
    else
    {
E_10202e0d:
        if ((XI_GLOBAL(uint32_t, 0x1057876cu)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
E_10202e18:
            pnx_esp = pnx_sp0_src - 0x8u;
            t1 = CKaTarget_GetTargetCharID(XI_CAST(unsigned char *, ecx), (uint32_t *)(uintptr_t)(out_edx));
            t2 = (*out_edx);
            if (t1 != 0u)
            {
                edx = t2;
                esi = t1;
E_10202e23:
                t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                *out_ebx = 0u;
                *out_eax = t3;
                *out_ecx = (XI_GLOBAL(uint32_t, 0x106643a8u));
                *out_edx = edx;
                t4 = (XI_GLOBAL(uint32_t, 0x106643a8u));
                pnx_esp = pnx_sp0_src - 0x8u;
                t5 = (YkPartyListBase_fn_10203540(t3, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t6 = (*out_ecx);
                t7 = (*out_edx);
                XI_GLOBAL(uint32_t, 0x106643e0u) = (uint32_t)(t5);
;
                if ((int32_t)t5 < 0)
                {
                    eax = t5;
                    ecx = t6;
                    edx = t7;
                    goto L_10202e46;
                }
                eax = t5;
                edx = t7;
E_10202e3b:
                if ((int32_t)eax < (int8_t)(XI_GLOBAL(uint8_t, 0x106643f3u))) goto L_10202e71;
                ecx = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x106643f3u));
L_10202e46: ;
E_10202e46:
                pnx_esp = pnx_sp0_src - 0x8u;
                t8 = (menu_raid2_fn_101cc550(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                if ((int8_t)(XI_GLOBAL(uint8_t, 0x106643f4u)) >= 0) goto L_10202e6b;
                eax = t8;
E_10202e53:
                if (eax == 0u) goto L_10202e6b;
E_10202e57:
                t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
                t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                XI_GLOBAL(uint32_t, 0x106643e0u) = (uint32_t)(0xffffffffu);
;
                if (t9 == t10) goto L_10202e71;
L_10202e6b: ;
E_10202e6b:
                XI_GLOBAL(uint32_t, 0x106643e0u) = (uint32_t)(0u);
;
            }
        }
L_10202e71: ;
E_10202e71:
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106643a8u))) + (8)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106643a8u))) + (8));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106643a8u))) + (8));
E_10202e7e:
            xi_st32(XI_PTR(unsigned char *, eax) + (52), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (52)) & 0xfffffffeu));
        }
E_10202e82:
        t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106643a8u))) + (8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t11, 0u, t11, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t12 = (*out_edx);
        t13 = (XI_GLOBAL(uint32_t, 0x1057876cu));
        xi_st8(XI_PTR(unsigned char *, t13) + (89), (uint8_t)(1u));
        XI_GLOBAL(uint32_t, 0x103852acu) = (uint32_t)(0xa04040d0u);
;
        eax = t13;
        edx = t12;
    }
E_10202edb:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t16 = CTkInputCtrl_fn_10157780(XI_CAST(struct CTkInputCtrl *, (XI_GLOBAL(uint32_t, 0x1057876cu))), 0u, 0u);
    t17 = (*out_edx);
    (CTkInputCtrl_fn_10157860(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1057876cu))), 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (88), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10202de7: ;
E_10202de7:
    XI_GLOBAL(uint8_t, 0x106643f4u) = (uint8_t)(0xffu);
;
    XI_GLOBAL(uint8_t, 0x106643f3u) = (uint8_t)(0x12u);
;
    eax = (uint32_t)(int8_t)arg7 - 3u;
    goto L_10202e05;
L_10202df7: ;
E_10202df7:
    XI_GLOBAL(uint8_t, 0x106643f4u) = (uint8_t)(0xffu);
;
    eax = (uint32_t)(int8_t)arg7 - 2u;
    goto L_10202dfe;
}
