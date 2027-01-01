/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102008f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkListCallBack_102008f0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "YkGetTimeString_101c8fd0.h"
#include "YkListCallBack_inner_step_10200a80.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndMessageList_GetData_10200650.h"
#include "YkWndMessageList_SetData_102006b0.h"
#include "fn_10312031_10312031.h"

uint32_t YkListCallBack(uint32_t pnx_entry, unsigned char *self, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10200905u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10200905;
    case 0x1020090au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020090a;
    case 0x10200916u: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10200916;
    case 0x10200931u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; goto E_10200931;
    case 0x10200936u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; goto E_10200936;
    case 0x10200a41u: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10200a41;
    case 0x10200a46u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10200a46;
    case 0x10200a51u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10200a51;
    case 0x10200a68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10200a68;
    case 0x10200a71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10200a71;
    case 0x10200a7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10200a7b;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    t1 = (XI_GLOBAL(uint32_t, 0x10663abcu));
    XI_GLOBAL(uint8_t, 0x10663ac8u) = (uint8_t)(0u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, t1 + 8u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, t1 + 8u));
        goto L_1020090a;
    }
    eax = t1;
    E_10200905: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax & 0xffffff00u;
L_1020090a: ;
    E_1020090a: ;
    if (arg3 != 0u) goto L_10200a41;
    E_10200916: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = arg3;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    t2 = YkWndMessageList_GetData(XI_CAST(uint32_t *, arg1), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(12))), (*out_eax));
    t3 = (*out_edx);
    if (arg3 != 0u) goto L_10200936;
    eax = t2;
    edx = t3;
    E_10200931: ;
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_10200936: ;
    E_10200936: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(XI_PTR(unsigned char *, arg3), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg5))));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg5 + 4u));
    xi_st32(XI_PTR(unsigned char *, arg3 + 4u), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg5 + 0x18u))));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg5 + 0x18u));
    xi_st32(XI_PTR(unsigned char *, arg3 + 8u), (uint32_t)(t5));
    t7 = xi_ld32(XI_PTR(unsigned char *, t6 + 4u));
    xi_st32(XI_PTR(unsigned char *, arg3 + 0xcu), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg5 + 8u))));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg5 + 8u));
    xi_st32(XI_PTR(unsigned char *, arg3 + 0x10u), (uint32_t)(t8));
    t10 = xi_ld32(XI_PTR(unsigned char *, t9 + 4u));
    xi_st32(XI_PTR(unsigned char *, arg3 + 0x14u), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, t9 + 8u));
    xi_st32(XI_PTR(unsigned char *, arg3 + 0x18u), (uint32_t)(t11));
    xi_st16(XI_PTR(unsigned char *, arg3 + 0x1cu), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, t9 + 0xcu))));
    xi_st8(XI_PTR(unsigned char *, arg3 + 0x1eu), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t9 + 0xeu))));
    xi_st8(XI_PTR(unsigned char *, arg3 + 0x1fu), (uint8_t)(0u));
    t12 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg5 + 0xcu))));
    t13 = xi_ld32(XI_PTR(unsigned char *, arg5 + 0xcu));
    xi_st32(XI_PTR(unsigned char *, arg3 + 0x20u), (uint32_t)(t12));
    t14 = xi_ld32(XI_PTR(unsigned char *, t13 + 4u));
    xi_st32(XI_PTR(unsigned char *, arg3 + 0x24u), (uint32_t)(t14));
    t15 = xi_ld32(XI_PTR(unsigned char *, t13 + 8u));
    xi_st32(XI_PTR(unsigned char *, arg3 + 0x28u), (uint32_t)(t15));
    t16 = xi_ld16(XI_PTR(unsigned char *, t13 + 0xcu));
    xi_st16(XI_PTR(unsigned char *, arg3 + 0x2cu), (uint16_t)((uint16_t)t16));
    t17 = xi_ld8(XI_PTR(unsigned char *, t13 + 0xeu));
    xi_st8(XI_PTR(unsigned char *, arg3 + 0x2eu), (uint8_t)((uint8_t)t17));
    xi_st8(XI_PTR(unsigned char *, arg3 + 0x2fu), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint16_t)arg2));
    *out_eax = (t13 & 0xffffff00u) | t17;
    *out_ecx = (uint16_t)arg2;
    { pnx_callee_eax = (*out_eax); t18 = (YkListCallBack_inner_step((uint16_t)arg2, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t19 = (*out_ecx);
    xi_st32(XI_PTR(unsigned char *, arg3 + 0x48u), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t20 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg5 + 0x18u)) + 0x34u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t20));
    t21 = xi_ld32(XI_PTR(unsigned char *, arg5 + 0x18u));
    xi_st32(XI_PTR(unsigned char *, arg3 + 0x4cu), (uint32_t)(t20));
    *out_edi = arg3 + 0x30u;
    *out_eax = t20;
    *out_ecx = t19;
    *out_edx = t21;
    t22 = YkGetTimeString(t20, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x1034f7e0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 0x30u));
    *out_ebx = arg3 + 0x20u;
    *out_edx = t24;
    { xi_st32(pnx_sp0 + (-36), (uint32_t)(t22)); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(0u)); pnx_callee_eax = (*out_eax); t25 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 0x30u, 0x1034f7e0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t26 = (*out_edx);
    t27 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3 + 0x10u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x25u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    t28 = YkWndListItem_Set(XI_CAST(unsigned char *, t27), 0x80808080u, 1u, 0x25u, arg3 + 0x10u, t26, out_edx);
    t29 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3 + 0x20u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x25u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
    YkWndListItem_Set(XI_CAST(unsigned char *, t27), 0x80808080u, 2u, 0x25u, arg3 + 0x20u, t29, out_edx);
    t30 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80808080u));
    t31 = xi_ld32(XI_PTR(unsigned char *, arg3 + 0x48u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(3u));
    YkWndListItem_Set(XI_CAST(unsigned char *, t27), 0x80808080u, 3u, 1u, t31, t30, out_edx);
    t32 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3 + 0x30u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(4u));
    *out_eax = arg3 + 0x30u;
    t33 = YkWndListItem_Set(XI_CAST(unsigned char *, t27), 0x80808080u, 4u, 1u, arg3 + 0x30u, t32, out_edx);
    t34 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t27 + 0x48u), (uint32_t)(arg3));
    *out_esi = arg3;
    *out_edx = t34;
    t35 = YkWndMessageList_SetData(XI_CAST(unsigned char *, arg1), 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_esi);
    t36 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t36;
    return (t35 & 0xffffff00u) | 1u;
L_10200a41: ;
    E_10200a41: ;
    if (arg3 != 1u)
    {
        eax = arg3;
        edx = in_edx;
    }
    else
    {
    E_10200a46: ;
        if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u)) != 0u)
        {
            edx = in_edx;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u));
    E_10200a51: ;
            xi_st32(pnx_sp0 + (-12), (uint32_t)(0x69u));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(7u));
            *out_eax = eax;
            *out_edx = in_edx;
            t37 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x69u, (*out_edx), (pnx_sp0_src - 0x14u), 7u, 0x69u, &pnx_callee_eax, out_ecx, out_edx);
            t38 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x3cu), (uint32_t)(t37));
            xi_st8(XI_PTR(unsigned char *, arg1 + 0x44u), (uint8_t)(0x20u));
            xi_st8(XI_PTR(unsigned char *, arg1 + 0x45u), (uint8_t)(0x18u));
            edx = t38;
        }
    E_10200a68: ;
        if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
    E_10200a71: ;
            xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10u));
            *out_eax = eax;
            *out_edx = edx;
            t39 = KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 0x10u);
            t40 = (*out_edx);
            eax = t39;
            edx = t40;
        }
    }
    E_10200a7b: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
}
