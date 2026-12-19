/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dd330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarMessage_OnDestroyPrimitive_101dd330.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndBazarMessage_DisableEdit_101dd1c0.h"
#include "gcGroupComlinkActiveGet_100e9730.h"
#include "gcGroupSetComlinkMessage_100eace0.h"
#include "gcInspectMessageSet_100e55b0.h"
#include "gcUserMessageSetWithType_100e5980.h"
#include "menu_itemctrl_fn_101dd4e0_101dd4e0.h"
#include "menu_itemctrl_fn_101dd520_101dd520.h"
#include "menu_itemctrl_fn_101dd5a0_101dd5a0.h"

void YkWndBazarMessage_OnDestroyPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    unsigned char pnx_frame[232];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 192;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_8c;
    uint32_t loc_90;
    uint32_t pf;
    uint32_t sf;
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
    case 0x101dd344u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_101dd344;
    case 0x101dd34bu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_101dd34b;
    case 0x101dd352u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_101dd352;
    case 0x101dd364u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101dd364;
    case 0x101dd385u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_101dd385;
    case 0x101dd389u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_101dd389;
    case 0x101dd398u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101dd398;
    case 0x101dd3a6u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101dd3a6;
    case 0x101dd3b3u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101dd3b3;
    case 0x101dd3c5u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101dd3c5;
    case 0x101dd3cfu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101dd3cf;
    case 0x101dd3e9u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_101dd3e9;
    case 0x101dd3edu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_101dd3ed;
    case 0x101dd3fcu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101dd3fc;
    case 0x101dd409u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101dd409;
    case 0x101dd41bu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101dd41b;
    case 0x101dd425u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101dd425;
    case 0x101dd442u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101dd442;
    case 0x101dd45bu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); goto E_101dd45b;
    case 0x101dd460u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); goto E_101dd460;
    case 0x101dd46eu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); goto E_101dd46e;
    case 0x101dd474u: eax = (*out_eax); edx = (*out_edx); pf = in_pf; zf = in_zf; sf = in_sf; loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); goto E_101dd474;
    case 0x101dd482u: eax = (*out_eax); edx = (*out_edx); pf = in_pf; zf = in_zf; sf = in_sf; loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); goto E_101dd482;
    default: break;
    }
E_101dd330:
    xi_st32(pnx_sp0 + (-140), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(in_esi));
    if (xi_ld32(self + (888)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
E_101dd344:
        xi_st32(pnx_sp0 + (-148), (uint32_t)(1u));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-164), xi_ld32(pnx_sp0 + (-144)));
    t1 = (uint32_t)(uintptr_t)((YkWndBazarMessage_DisableEdit((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, in_eax, (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
E_101dd34b:
    if (xi_ld8(self + (22)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (22));
E_101dd385:
        if ((uint8_t)eax != 2u)
        {
E_101dd3e9:
            if ((uint8_t)eax != 3u)
            {
                loc_8c = in_ebx;
                loc_90 = in_esi;
            }
            else
            {
E_101dd3ed:
                xi_st32(pnx_sp0 + (-148), (uint32_t)(6u));
                xi_st32(pnx_sp0 + (-152), (uint32_t)(3u));
                *out_ebx = 0u;
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-144)));
    t18 = (uint32_t)(uintptr_t)((menu_itemctrl_fn_101dd520((uint32_t)(uintptr_t)(self), 3u, 6u, (uint32_t *)(uintptr_t)(out_eax)), 0u));
                t19 = (*out_edx);
                if ((uint8_t)t18 == 0u)
                {
                    eax = t18;
                    edx = t19;
                    loc_8c = in_ebx;
                    loc_90 = in_esi;
                }
                else
                {
                    eax = t18;
                    edx = t19;
E_101dd3fc:
                    xi_st32(pnx_sp0 + (-148), (uint32_t)(3u));
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-144)));
    t20 = (uint32_t)(uintptr_t)(menu_itemctrl_fn_101dd4e0((struct menu_itemctrl *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 3u));
                    t21 = (*out_edx);
                    if ((uint8_t)t20 != 0u)
                    {
E_101dd41b:
                        xi_st8(self + (764), (uint8_t)(0u));
                        xi_st8(pnx_sp0 + (-124), (uint8_t)(0u));
                    }
                    else
                    {
                        eax = t20;
                        edx = t21;
E_101dd409:
                        xi_st32(pnx_sp0 + (-148), (uint32_t)(6u));
                        xi_st32(pnx_sp0 + (-152), (uint32_t)(3u));
                        xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
                        xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-144)));
                        pnx_gcall(0x101dd650u, 0x2u, 0u, (uint32_t)(uintptr_t)(self), 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-124))), 3u, 6u);
                    }
E_101dd425:
                    xi_st32(pnx_sp0 + (-148), (uint32_t)(1u));
                    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136))));
                    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132))));
                    xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
                    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132));
                    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136));
                    xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-144)));
                    t22 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136)), 1u, eax, (uint32_t *)(uintptr_t)(out_edx));
                    t23 = (*out_edx);
                    if ((uint8_t)t22 == 0u)
                    {
                        eax = t22;
                        edx = t23;
                        loc_8c = xi_ld32(pnx_sp0 + (-140));
                        loc_90 = xi_ld32(pnx_sp0 + (-144));
                    }
                    else
                    {
E_101dd442:
                        xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
                        t24 = xi_ld32(pnx_sp0 + (-132));
                        xi_st32(pnx_sp0 + (-152), (uint32_t)(t24));
                        t25 = xi_ld32(pnx_sp0 + (-136));
                        xi_st32(pnx_sp0 + (-156), (uint32_t)(t25));
                        xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
                        xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-144)));
                        t26 = gcGroupSetComlinkMessage(XI_CAST(unsigned char *, (*out_ecx)), 1u, t25, t24, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124)), t24, (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                        t27 = (*out_edx);
                        eax = t26;
                        edx = t27;
                        loc_8c = xi_ld32(pnx_sp0 + (-140));
                        loc_90 = xi_ld32(pnx_sp0 + (-144));
                    }
                }
            }
        }
        else
        {
E_101dd389:
            xi_st32(pnx_sp0 + (-148), (uint32_t)(5u));
            xi_st32(pnx_sp0 + (-152), (uint32_t)(2u));
            *out_ebx = 0u;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-144)));
    t9 = (uint32_t)(uintptr_t)((menu_itemctrl_fn_101dd520((uint32_t)(uintptr_t)(self), 2u, 5u, (uint32_t *)(uintptr_t)(out_eax)), 0u));
            t10 = (*out_edx);
            if ((uint8_t)t9 != 0u)
            {
                eax = t9;
                edx = t10;
                goto L_101dd3a6;
            }
            eax = t9;
            edx = t10;
E_101dd398:
            if (xi_ld8(self + (23)) == xi_ld8(self + (24)))
            {
                eax = (eax & 0xffffff00u) | xi_ld8(self + (24));
                edx = (edx & 0xffffff00u) | xi_ld8(self + (23));
                loc_8c = xi_ld32(pnx_sp0 + (-140));
                loc_90 = xi_ld32(pnx_sp0 + (-144));
                goto L_101dd45b;
            }
            eax = (eax & 0xffffff00u) | xi_ld8(self + (24));
            edx = (edx & 0xffffff00u) | xi_ld8(self + (23));
L_101dd3a6: ;
E_101dd3a6:
            xi_st32(pnx_sp0 + (-148), (uint32_t)(2u));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-144)));
    t11 = (uint32_t)(uintptr_t)(menu_itemctrl_fn_101dd4e0((struct menu_itemctrl *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u));
            t12 = (*out_edx);
            if ((uint8_t)t11 != 0u)
            {
                eax = t11;
E_101dd3c5:
                xi_st8(self + (641), (uint8_t)(0u));
                xi_st8(pnx_sp0 + (-124), (uint8_t)(0u));
            }
            else
            {
                edx = t12;
                pf = PARITY((uint8_t)t11);
                zf = (uint8_t)t11 == 0u;
                sf = (int8_t)t11 < 0;
E_101dd3b3:
                xi_st32(pnx_sp0 + (-148), (uint32_t)(5u));
                xi_st32(pnx_sp0 + (-152), (uint32_t)(2u));
                xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
                *out_cf = 0u;
                *out_pf = pf;
                *out_af = 0u;
                *out_zf = zf;
                *out_sf = sf;
                *out_of = 0u;
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
                xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-144)));
    t13 = (uint32_t)(uintptr_t)((menu_itemctrl_fn_101dd5a0((struct menu_itemctrl *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124)), 2u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
                eax = t13;
            }
E_101dd3cf:
            xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
            t14 = (uint32_t)(int8_t)xi_ld8(self + (23));
            xi_st32(pnx_sp0 + (-152), (uint32_t)(t14));
            *out_eax = eax;
            *out_edx = t14;
            xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-144)));
            t15 = gcUserMessageSetWithType(t14, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124)), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t16 = (*out_edx);
            t17 = xi_ld8(self + (23));
            xi_st8(self + (24), (uint8_t)((uint8_t)t17));
            eax = (t15 & 0xffffff00u) | t17;
            edx = t16;
            loc_8c = xi_ld32(pnx_sp0 + (-140));
            loc_90 = xi_ld32(pnx_sp0 + (-144));
        }
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (22));
E_101dd352:
        xi_st32(pnx_sp0 + (-148), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        *out_ebx = 0u;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-144)));
    t3 = (uint32_t)(uintptr_t)((menu_itemctrl_fn_101dd520((uint32_t)(uintptr_t)(self), 0u, 4u, (uint32_t *)(uintptr_t)(out_eax)), 0u));
        t4 = (*out_edx);
        if ((uint8_t)t3 == 0u)
        {
            eax = t3;
            edx = t4;
            loc_8c = in_ebx;
            loc_90 = in_esi;
        }
        else
        {
            edx = t4;
            pf = PARITY((uint8_t)t3);
            zf = (uint8_t)t3 == 0u;
            sf = (int8_t)t3 < 0;
E_101dd364:
            xi_st32(pnx_sp0 + (-148), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
            *out_cf = 0u;
            *out_pf = pf;
            *out_af = 0u;
            *out_zf = zf;
            *out_sf = sf;
            *out_of = 0u;
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-144)));
    t5 = (uint32_t)(uintptr_t)((menu_itemctrl_fn_101dd5a0((struct menu_itemctrl *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124)), 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
            t6 = (*out_edx);
            xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
            *out_edx = t6;
            t7 = gcInspectMessageSet((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124)), edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
            loc_8c = xi_ld32(pnx_sp0 + (-140));
            loc_90 = xi_ld32(pnx_sp0 + (-144));
        }
    }
L_101dd45b: ;
E_101dd45b:
    if (xi_ld8(self + (22)) == 0u)
    {
E_101dd460:
        xi_st32(pnx_sp0 + (-148), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-144)));
        t28 = (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), 0u, 2u, eax, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t29 = (*out_edx);
        eax = t28;
        edx = t29;
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
    }
E_101dd46e:
    if (xi_ld8(self + (22)) != 1u)
    {
E_101dd474:
        xi_st32(pnx_sp0 + (-148), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-144)));
        t30 = (CTkHelp_SetHelpString(eax, (XI_GLOBAL(uint32_t, 0x105781f8u)), edx), 0u);
        t31 = (*out_edx);
        eax = t30;
        edx = t31;
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
    }
E_101dd482:
    *out_ebx = loc_8c;
    *out_esi = loc_90;
    *out_edx = edx;
    return;
}
