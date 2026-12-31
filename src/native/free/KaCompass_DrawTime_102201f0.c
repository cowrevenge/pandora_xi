/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102201f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaCompass_DrawTime_102201f0.h"
#include "KaCompass_KaCompass_FlipTime_10220350.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_101c9780.h"
#include "fn_10312031_10312031.h"
#include "get_font_by_index_101c8c30.h"
#include "ntGameDayWeekGet_10103ae0.h"
#include "ntGameHourGet_10103b10.h"
#include "ntGameMinGet_10103b30.h"
#include "ntGameTimeGet_101039e0.h"

void KaCompass_DrawTime(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x74u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10220201u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_10220201;
    case 0x10220267u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_10220267;
    case 0x10220288u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_10220288;
    case 0x102202a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102202a4;
    case 0x102202b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102202b8;
    case 0x102202c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102202c4;
    case 0x102202cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102202ca;
    case 0x102202ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102202ec;
    case 0x1022031bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022031b;
    case 0x10220320u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10220320;
    case 0x10220322u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10220322;
    case 0x10220342u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10220342;
    default: break;
    }
E_102201f0:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_edi));
    if (xi_ld8(self + (46)) == 0u)
    {
        loc_44 = in_ebx;
        loc_48 = in_esi;
        loc_4c = in_edi;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (46));
E_10220201:
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t1 = (uint32_t)(uintptr_t)(KaCompass_KaCompass_FlipTime((struct KaCompass *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edi, in_esi, XI_CAST(double *, in_ebx), &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t1));
        *out_ecx = t2;
        *out_edx = t3;
        pnx_esp = pnx_sp0_src - 0x4cu;
        t4 = (ntGameTimeGet(pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t4));
        *out_ecx = t5;
        *out_edx = t6;
        pnx_esp = pnx_sp0_src - 0x50u;
        t7 = (ntGameMinGet(t4, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t7));
        *out_ecx = t8;
        *out_edx = t9;
        t10 = (ntGameTimeGet(pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t10));
        *out_ecx = t11;
        *out_edx = t12;
        pnx_esp = pnx_sp0_src - 0x54u;
        t13 = ntGameHourGet(t10, (uint32_t *)(uintptr_t)(out_edx));
        t14 = (*out_ecx);
        t15 = (*out_edx);
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t13));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0x10385f5cu));
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        pnx_esp = pnx_sp0_src - 0x4cu;
        fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0x10385f5cu, in_ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        xi_st32(pnx_sp0 + (-100), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(arg2 + 0x1au));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(arg1 - 0x32u));
        *out_eax = arg1 - 0x32u;
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
        *out_edx = arg2 + 0x1au;
        t16 = (draw_string(arg1 - 0x32u, arg2 + 0x1au, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0x80808080u, in_ebp, 0u, edi, esi, 0u, 0u, 0u, 0u, zf, (pnx_esp - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        xi_st32(pnx_sp0 + (-116), (uint32_t)(4u));
        *out_ecx = t17;
        *out_edx = t18;
        pnx_esp = pnx_sp0_src - 0x70u;
        t19 = (get_font_by_index(4u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        if (t19 == 0u)
        {
            loc_44 = in_ebx;
            loc_48 = in_esi;
            loc_4c = in_edi;
        }
        else
        {
            eax = t19;
            ecx = t20;
            edx = t21;
            esi = t19;
E_10220267:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4cu;
            t22 = (ntGameTimeGet((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t23 = (*out_ecx);
            t24 = (*out_edx);
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t22));
            t25 = (ntGameDayWeekGet(t22, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + xi_ld16(XI_PTR(unsigned char *, 0x10385ee8u + t25 * 2u)) * 4u)) == 0u)
            {
                eax = t25;
                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + xi_ld16(XI_PTR(unsigned char *, 0x10385ee8u + t25 * 2u)) * 4u));
                edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + xi_ld16(XI_PTR(unsigned char *, 0x10385ee8u + t25 * 2u)) * 4u));
E_10220288:
                xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-88), (uint32_t)(0x80808080u));
                t26 = (uint32_t)(int16_t)arg2 + 0x1au;
                xi_st32(pnx_sp0 + (-92), (uint32_t)(t26));
                t27 = (uint32_t)(int16_t)arg1 - 0x44u;
                xi_st32(pnx_sp0 + (-96), (uint32_t)(t27));
                *out_eax = t26;
                *out_edx = t27;
                pnx_esp = pnx_sp0_src - 0x4cu;
                t28 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), 0u, t27, t26, 0x80808080u, 0u, in_ebx, edi, edx, esi, in_fswx, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t29 = (*out_ecx);
                t30 = (*out_edx);
                eax = t28;
                ecx = t29;
                edx = t30;
            }
E_102202a4:
            xi_st32(pnx_sp0 + (-80), (uint32_t)(0xeu));
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x4cu;
            t31 = (get_font_by_index(0xeu, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            if (t31 == 0u)
            {
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_48 = xi_ld32(pnx_sp0 + (-72));
                loc_4c = xi_ld32(pnx_sp0 + (-76));
            }
            else
            {
                eax = t31;
                ecx = t31;
E_102202b8:
                if ((XI_GLOBAL(uint16_t, 0x10485fe0u)) < 4u)
                {
                    loc_44 = xi_ld32(pnx_sp0 + (-68));
                    loc_48 = xi_ld32(pnx_sp0 + (-72));
                    loc_4c = xi_ld32(pnx_sp0 + (-76));
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x10485fe0u));
E_102202c4:
                    if ((uint16_t)eax >= 0x14u)
                    {
                        loc_44 = xi_ld32(pnx_sp0 + (-68));
                        loc_48 = xi_ld32(pnx_sp0 + (-72));
                        loc_4c = xi_ld32(pnx_sp0 + (-76));
                    }
                    else
                    {
E_102202ca:
                        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) + xi_ld16(XI_PTR(unsigned char *, 0x10385ef8u + (uint32_t)((int32_t)((uint16_t)eax - 4u - (uint32_t)((int32_t)((uint16_t)eax - 4u) >> 0x1fu)) >> 1u) * 2u)) * 4u)) == 0u)
                        {
                            loc_44 = xi_ld32(pnx_sp0 + (-68));
                            loc_48 = xi_ld32(pnx_sp0 + (-72));
                            loc_4c = xi_ld32(pnx_sp0 + (-76));
                        }
                        else
                        {
                            edx = xi_ld16(XI_PTR(unsigned char *, 0x10385ef8u + (uint32_t)((int32_t)((uint16_t)eax - 4u - (uint32_t)((int32_t)((uint16_t)eax - 4u) >> 0x1fu)) >> 1u) * 2u));
                            esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) + xi_ld16(XI_PTR(unsigned char *, 0x10385ef8u + (uint32_t)((int32_t)((uint16_t)eax - 4u - (uint32_t)((int32_t)((uint16_t)eax - 4u) >> 0x1fu)) >> 1u) * 2u)) * 4u));
                            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
E_102202ec:
                            xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
                            xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
                            xi_st32(pnx_sp0 + (-88), (uint32_t)(0x80808080u));
                            t32 = (uint32_t)(int16_t)arg2 - 0x2au;
                            xi_st32(pnx_sp0 + (-92), (uint32_t)(t32));
                            t33 = (uint32_t)(int16_t)arg1 - 0x44u;
                            xi_st32(pnx_sp0 + (-96), (uint32_t)(t33));
                            pnx_esp = pnx_sp0_src - 0x4cu;
                            YmMenuShape_Draw(0u, XI_CAST(unsigned char *, esi), 0u, t33, t32, 0x80808080u, 0u, in_ebx, edi, edx, esi, in_fswx, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                            if ((int32_t)((XI_GLOBAL(uint16_t, 0x10485fe0u)) & 0x80000001u) >= 0)
                            {
                                edi = t32;
                                zf = ((XI_GLOBAL(uint16_t, 0x10485fe0u)) & 0x80000001u) == 0u;
                            }
                            else
                            {
                                edx = (XI_GLOBAL(uint16_t, 0x10485fe0u)) & 0x80000001u;
                                edi = t32;
E_1022031b:
                                zf = (edx - 1u | 0xfffffffeu) + 1u == 0u;
                            }
E_10220320:
                            if (zf)
                            {
                                loc_44 = xi_ld32(pnx_sp0 + (-68));
                                loc_48 = xi_ld32(pnx_sp0 + (-72));
                                loc_4c = xi_ld32(pnx_sp0 + (-76));
                            }
                            else
                            {
E_10220322:
                                xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
                                xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
                                xi_st32(pnx_sp0 + (-88), (uint32_t)(0x80808080u));
                                xi_st32(pnx_sp0 + (-92), (uint32_t)(edi));
                                t34 = (uint32_t)(int16_t)arg1 + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (32)) - 0x44u;
                                xi_st32(pnx_sp0 + (-96), (uint32_t)(t34));
                                pnx_esp = pnx_sp0_src - 0x4cu;
                                YmMenuShape_Draw(0u, XI_CAST(unsigned char *, esi), 0u, t34, edi, 0x80808080u, 0u, in_ebx, edi, edx, esi, in_fswx, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                                loc_44 = xi_ld32(pnx_sp0 + (-68));
                                loc_48 = xi_ld32(pnx_sp0 + (-72));
                                loc_4c = xi_ld32(pnx_sp0 + (-76));
                            }
                        }
                    }
                }
            }
        }
    }
E_10220342:
    *out_ebx = loc_44;
    *out_esi = loc_48;
    *out_edi = loc_4c;
    return;
}
