/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e9410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestData_OnDrawPrimitive_101e9410.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "YkWndConquestData_DrawData_101e9010.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

uint32_t YkWndConquestData_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_38;
    uint32_t loc_3c;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101e9463u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_101e9463;
    case 0x101e9469u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_101e9469;
    case 0x101e946du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_101e946d;
    case 0x101e948fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e948f;
    case 0x101e9494u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e9494;
    case 0x101e9499u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e9499;
    case 0x101e949du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e949d;
    case 0x101e94b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e94b7;
    case 0x101e94c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e94c1;
    case 0x101e94d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e94d7;
    case 0x101e94efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_101e94ef;
    case 0x101e952cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_101e952c;
    case 0x101e9533u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_101e9533;
    case 0x101e9552u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_101e9552;
    case 0x101e9565u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e9565;
    case 0x101e956cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e956c;
    case 0x101e9577u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_101e9577;
    default: break;
    }

    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(pnx_sp0 + (-24), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-22), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-20), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-18), (uint16_t)(0u));
    t2 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), (*out_edi), (*out_esi), (pnx_sp0_src - 0x30u), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x80808080u));
    t3 = (uint32_t)(int16_t)(xi_ld32(pnx_sp0 + (-22)) + 0x13u);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t3));
    t4 = (uint32_t)(int16_t)(xi_ld32(pnx_sp0 + (-24)) + 0xcu);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t4));
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15u)) >= 3)
    {
        eax = (t2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15u));
        edx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15u));
        loc_38 = t3;
        loc_3c = t4;
    E_101e9469: ;
        ecx = xi_ld32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)(self) + 0x40u));
    }
    else
    {
        eax = (t2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15u));
        edx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15u));
        loc_38 = t3;
        loc_3c = t4;
    E_101e9463: ;
        ecx = xi_ld32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)(self) + 0x34u));
    }
    E_101e946d: ;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), 0u, loc_3c, loc_38, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x40u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t5 = (*out_edx);
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u)) >= 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
        edx = (t5 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u));
        ebx = xi_ld32(pnx_sp0 + (-22)) + 0x32u;
        edi = xi_ld32(pnx_sp0 + (-24)) + 0x5fu;
        goto L_101e9499;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
    edx = (t5 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u));
    ebx = xi_ld32(pnx_sp0 + (-22)) + 0x32u;
    edi = xi_ld32(pnx_sp0 + (-24)) + 0x5fu;
    E_101e948f: ;
    if (ecx == 2u) goto L_101e94b7;
    E_101e9494: ;
    if (ecx == 3u) goto L_101e94b7;
L_101e9499: ;
    E_101e9499: ;
    if (ecx != 0u) goto L_101e94b7;
    E_101e949d: ;
    t6 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x56u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0xau));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t6;
    t7 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x56u, (*out_edx), (pnx_sp0_src - 0x38u), 0xau, 0x56u, &pnx_callee_eax, out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    ecx = t8;
    edx = t9;
    loc_30 = t7;
    loc_2c = xi_ld32(pnx_sp0 + (-44));
L_101e94ef: ;
    E_101e94ef: ;
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_2c)); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), loc_30, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    { xi_st32(pnx_sp0 + (-52), (uint32_t)(1u)); t16 = draw_string_right(0u, XI_CAST(unsigned char *, t14), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x48u), edi, ebx, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) == 0u)
    {
        eax = (t16 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u));
        edx = xi_ld32(pnx_sp0 + (-22));
        ebx = xi_ld32(pnx_sp0 + (-24)) + 0xcu;
        ebp = 0u;
        edi = xi_ld32(pnx_sp0 + (-22)) + 0x54u;
        goto L_101e9552;
    }
    eax = (t16 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u));
    edx = xi_ld32(pnx_sp0 + (-22));
    ebx = xi_ld32(pnx_sp0 + (-24)) + 0xcu;
    edi = xi_ld32(pnx_sp0 + (-22)) + 0x54u;
    E_101e952c: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        ebp = 0u;
        goto L_101e9552;
    }
    E_101e9533: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(int16_t)edi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(int16_t)ebx));
    *out_eax = (uint32_t)(int16_t)edi;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t17 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u))), 0u, (uint32_t)(int16_t)ebx, (uint32_t)(int16_t)edi, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x40u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t18 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-32));
    *out_edx = t18;
    return t17;
L_101e94b7: ;
    E_101e94b7: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17u)) != 1u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17u));
        edi = edi + 6u;
    E_101e94d7: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint8_t)eax));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x57u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0xau));
        *out_eax = (uint8_t)eax;
        *out_ecx = ecx;
        t12 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x57u, (*out_edx), (pnx_sp0_src - 0x38u), 0xau, 0x57u, &pnx_callee_eax, out_ecx, out_edx);
        t13 = (*out_ecx);
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t12));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        eax = t12;
        ecx = t13;
        edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
        loc_30 = t12;
        loc_2c = xi_ld32(pnx_sp0 + (-44));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17u));
        edi = edi + 6u;
    E_101e94c1: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x56u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0xau));
        *out_eax = eax;
        *out_edx = edx;
        t10 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x56u, (*out_edx), (pnx_sp0_src - 0x38u), 0xau, 0x56u, &pnx_callee_eax, out_ecx, out_edx);
        t11 = (*out_edx);
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t10));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        eax = t10;
        ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
        edx = t11;
        loc_30 = t10;
        loc_2c = 1u;
    }
    goto L_101e94ef;
L_101e9552: ;
    E_101e9552: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t19 = (YkWndConquestData_DrawData(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), ebx, edi, ebp, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_esi), (pnx_sp0_src - 0x38u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t20 = (*out_edx);
    if ((int32_t)(ebp + 1u) < 3)
    {
        eax = t19;
        edx = t20;
        ebp = ebp + 1u;
        edi = edi + 0x1cu;
        goto L_101e9552;
    }
    eax = t19;
    edx = t20;
    edi = edi + 0x1cu;
    E_101e9565: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    E_101e956c: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t21 = (YkWndConquestData_DrawData(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), ebx, edi, 3u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_esi), (pnx_sp0_src - 0x38u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t22 = (*out_edx);
        eax = t21;
        edx = t22;
    }
    E_101e9577: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-32));
    *out_edx = edx;
    return eax;
}
