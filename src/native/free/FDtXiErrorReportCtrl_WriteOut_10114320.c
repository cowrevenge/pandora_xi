/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10114320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXiErrorReportCtrl_WriteOut_10114320.h"
#include "FDtXi_fn_10114120_10114120.h"
#include "TextInputFiles_FileMngQueuePath3F4Kind3_101c4900.h"
#include "XiFileManager_isWritingSysFile_101c4aa0.h"
#include "fn_10312031_10312031.h"
#include "fn_10312eed_10312eed.h"
#include "operator_delete_10311bf0.h"

void FDtXiErrorReportCtrl_WriteOut(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
uint32_t eax = (*out_eax);
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_8;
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
    case 0x10114344u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10114344;
    case 0x10114352u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10114352;
    case 0x10114366u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_10114366;
    case 0x10114371u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; goto E_10114371;
    case 0x10114372u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10114372;
    case 0x10114386u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10114386;
    case 0x1011439bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011439b;
    case 0x101143d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101143d9;
    case 0x101143fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101143fc;
    case 0x101143ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101143ff;
    case 0x10114403u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10114403;
    case 0x10114407u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10114407;
    case 0x10114413u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10114413;
    case 0x1011441eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011441e;
    case 0x10114427u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10114427;
    case 0x10114434u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10114434;
    case 0x1011443cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1011443c;
    case 0x10114445u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10114445;
    case 0x1011444fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1011444f;
    case 0x1011445bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1011445b;
    case 0x10114483u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10114483;
    case 0x1011448fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1011448f;
    case 0x101144c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101144c2;
    case 0x101144d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101144d9;
    case 0x101144f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101144f1;
    default: break;
    }
E_10114320:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    t1 = xi_ld8(self + (266)) - xi_ld8(self + (264)) & 0xfu;
    if ((uint16_t)t1 == 0u)
    {
        edi = in_edi;
        loc_18 = in_ebx;
        loc_1c = in_ebp;
        loc_20 = in_esi;
    }
    else
    {
        edx = (in_edx & 0xffffff00u) | xi_ld8(self + (264));
        esi = t1;
E_10114344:
        if ((XI_GLOBAL(uint32_t, 0x10662dccu)) == 0u)
        {
            edi = in_edi;
            loc_18 = in_ebx;
            loc_1c = in_ebp;
            loc_20 = in_esi;
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x10662dccu));
E_10114352:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x238u));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x238u);
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
            t2 = (XiFileManager_isWritingSysFile(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t3 = (*out_ecx);
            t4 = (*out_edx);
            if ((uint8_t)t2 != 0u)
            {
                edi = in_edi;
                loc_18 = in_ebx;
                loc_1c = in_ebp;
                loc_20 = in_esi;
            }
            else
            {
                eax = t2;
                ecx = t3;
                edx = t4;
E_10114366:
                if ((uint16_t)esi == 0u)
                {
                    edi = in_edi;
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                    loc_20 = xi_ld32(pnx_sp0 + (-32));
                }
                else
                {
E_10114371:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
                    ebp = 0u;
                    loc_24 = in_edi;
                    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_10114372: ;
E_10114372:
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi + 0xffffu));
                    if ((uint16_t)ebp >= 4u) goto L_10114445;
                    loc_14 = esi + 0xffffu;
                    esi = esi + 0xffffu;
E_10114386:
                    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                    pnx_esp = pnx_sp0_src - 0x24u;
                    *out_eax = (uint32_t)(uintptr_t)(FDtXi_fn_10114120(0u, (struct FDtXi *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), eax, ebp, in_ebx, edi, edx, esi, ebp, in_ebx, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
                    t5 = (*out_edx);
                    if ((uint16_t)xi_ld32(pnx_sp0 + (-12)) == 0u)
                    {
                        ecx = xi_ld32(pnx_sp0 + (-12));
                        edx = t5;
E_101143ff:
                        eax = xi_ld32(pnx_sp0 + (-8));
                    }
                    else
                    {
                        ecx = xi_ld32(pnx_sp0 + (-12));
E_1011439b:
                        t6 = xi_ld32(pnx_sp0 + (-16));
                        xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)ebp * 0x48u + 0x110u), (uint32_t)(t6));
                        xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)ebp * 0x48u + 0x114u), (uint32_t)(ecx));
    t7 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint16_t)ebp * 0x48u + 0x118u);
                        edi = t7;
                        eax = 0u;
                        ecx = 0x10u;
                        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                        if ((xi_ld32(pnx_sp0 + (-10)) & 0xff00u) == 0u)
                        {
                            eax = xi_ld32(pnx_sp0 + (-8));
                            ecx = xi_ld32(pnx_sp0 + (-10));
                            edx = t7;
                        }
                        else
                        {
                            eax = xi_ld32(pnx_sp0 + (-8));
                            ecx = xi_ld32(pnx_sp0 + (-10));
                            edx = t7;
E_101143d9:
                            t8 = (uint16_t)ecx >> 8u << 2u;
                            t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                            esi = t9;
                            edi = edx;
                            ecx = t8 >> 2u;
                            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                            ecx = t8 & 3u;
                            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                            edx = t8;
                            esi = xi_ld32(pnx_sp0 + (-20));
                        }
E_101143fc:
                        ebp = ebp + 1u;
                    }
E_10114403:
                    if (eax == 0u)
                    {
                        loc_8 = xi_ld32(pnx_sp0 + (-8));
                    }
                    else
                    {
E_10114407:
                        t10 = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) - 1u;
                        t11 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t10));
                        if (t11 >= 2u)
                        {
                            ecx = t11;
                            edx = t10;
                        }
                        else
                        {
                            ecx = t11;
                            edx = t10;
E_10114413:
                            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (4)) == 0u)
                            {
                                eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (4));
                            }
                            else
                            {
                                eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (4));
E_1011441e:
                                xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
                                *out_ebx = (uint32_t)(uintptr_t)(self);
                                *out_eax = eax;
                                pnx_esp = pnx_sp0_src - 0x1cu;
                                t12 = (fn_10312eed(XI_CAST(unsigned char *, ecx), eax, ebp, 0u, edi, edx, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                                t13 = (*out_edx);
                                eax = t12;
                                edx = t13;
                            }
E_10114427:
                            t14 = xi_ld32(pnx_sp0 + (-8));
                            xi_st32(pnx_sp0 + (-40), (uint32_t)(t14));
                            *out_eax = eax;
                            pnx_esp = pnx_sp0_src - 0x24u;
                            t15 = operator_delete(t14, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
                            t16 = (*out_ecx);
                            t17 = (*out_edx);
                            eax = t15;
                            ecx = t16;
                            edx = t17;
                        }
E_10114434:
                        xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
                        loc_8 = 0u;
                    }
E_1011443c:
                    if ((uint16_t)esi != 0u)
                    {
                        loc_24 = xi_ld32(pnx_sp0 + (-36));
                        goto L_10114372;
                    }
                    loc_24 = xi_ld32(pnx_sp0 + (-36));
L_10114445: ;
E_10114445:
                    if ((uint16_t)ebp == 0u)
                    {
                        edi = loc_24;
                        loc_18 = xi_ld32(pnx_sp0 + (-24));
                        loc_1c = xi_ld32(pnx_sp0 + (-28));
                        loc_20 = xi_ld32(pnx_sp0 + (-32));
                    }
                    else
                    {
                        edi = loc_24;
E_1011444f:
                        if (xi_ld32(self + (564)) <= 0x2710u)
                        {
E_101144c2:
                            xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
                            t21 = (uint16_t)ebp * 0x48u;
                            xi_st32(pnx_sp0 + (-40), (uint32_t)(t21));
                            xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x110u));
                            esi = t21;
                            loc_28 = t21;
                            loc_24 = 1u;
                        }
                        else
                        {
E_1011445b:
                            t18 = xi_ld8(self + (562));
                            t19 = xi_ld16(self + (560));
                            xi_st32(self + (564), (uint32_t)(0u));
                            xi_st16(self + (562), (uint16_t)(t18 + 1u & 7u));
                            if ((uint16_t)t19 != (t18 + 1u & 7u))
                            {
                                eax = t18 + 1u & 7u;
                                ecx = (ecx & 0xffff0000u) | t19;
                            }
                            else
                            {
                                eax = t18 + 1u & 7u;
                                ecx = (ecx & 0xffff0000u) | t19;
E_10114483:
                                xi_st16(self + (560), (uint16_t)((uint8_t)ecx + 1u & 7u));
                                ecx = (uint8_t)ecx + 1u & 7u;
                            }
E_1011448f:
                            xi_st32(pnx_sp0 + (-36), (uint32_t)((uint16_t)eax));
                            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x1036c084u));
                            xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x238u));
                            *out_ebx = (uint32_t)(uintptr_t)(self);
                            pnx_esp = pnx_sp0_src - 0x18u;
                            *out_eax = (uint32_t)(uintptr_t)(fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x238u), 0x1036c084u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
                            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                            t20 = (uint16_t)ebp * 0x48u;
                            xi_st32(pnx_sp0 + (-40), (uint32_t)(t20));
                            xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x110u));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x110u);
                            esi = t20;
                            loc_28 = t20;
                            loc_24 = 0u;
                        }
E_101144d9:
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x238u));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                        *out_eax = (uint32_t)(uintptr_t)((TextInputFiles_FileMngQueuePath3F4Kind3((XI_GLOBAL(uint32_t, 0x10662dccu)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x238u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x238u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x110u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
                        xi_st32(self + (564), (uint32_t)(esi + xi_ld32(self + (564))));
                        loc_18 = xi_ld32(pnx_sp0 + (-24));
                        loc_1c = xi_ld32(pnx_sp0 + (-28));
                        loc_20 = xi_ld32(pnx_sp0 + (-32));
                    }
                }
            }
        }
    }
E_101144f1:
    *out_ebx = loc_18;
    *out_esi = loc_20;
    *out_edi = edi;
    *out_ebp = loc_1c;
    return;
}
