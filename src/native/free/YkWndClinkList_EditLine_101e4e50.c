/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e4e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkList_EditLine_101e4e50.h"
#include "YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet_101e4ca0.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndSearchMain_fn_1020b4b0_1020b4b0.h"
#include "linkshell_slot_list_contains_101e4ce0.h"

uint32_t YkWndClinkList_EditLine(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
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
    case 0x101e4e7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); goto E_101e4e7d;
    case 0x101e4e9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_101e4e9f;
    case 0x101e4eb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e4eb6;
    case 0x101e4ebdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e4ebd;
    case 0x101e4ec4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e4ec4;
    case 0x101e4ecbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e4ecb;
    case 0x101e4ed0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e4ed0;
    case 0x101e4edeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e4ede;
    case 0x101e4ee4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e4ee4;
    case 0x101e4efeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101e4efe;
    case 0x101e4f3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_101e4f3e;
    case 0x101e4f4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_101e4f4e;
    case 0x101e4f6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_101e4f6a;
    case 0x101e4f75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); goto E_101e4f75;
    default: break;
    }
E_101e4e50:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(self + (2196)));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-8)));
    t2 = YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet(XI_CAST(struct YkWndClinkList *, t1), t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t *)(uintptr_t)(out_eax));
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_101e4f75;
    }
E_101e4e7d:
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2 + 0x40u));
    *out_eax = 0u;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t4 = linkshell_slot_list_contains(arg2 + 0x40u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), eax);
    t5 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_101e4f75;
    }
E_101e4e9f:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, arg2 + (uint8_t)xi_ld32(pnx_sp0 + (-4)) + 0x3cu)) > 3u)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, arg2 + (uint8_t)xi_ld32(pnx_sp0 + (-4)) + 0x3cu));
        edx = (uint8_t)xi_ld32(pnx_sp0 + (-4));
        goto L_101e4ecb;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, arg2 + (uint8_t)xi_ld32(pnx_sp0 + (-4)) + 0x3cu));
    edx = (uint8_t)xi_ld32(pnx_sp0 + (-4));
E_101e4eb6:
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x101e4f80u + eax * 4u));
    switch (t6 - XI_RD)
    {
    case 0x101e4ebdu: goto L_101e4ebd;
    case 0x101e4ec4u: goto L_101e4ec4;
    case 0x101e4ecbu: goto L_101e4ecb;
    default: XI_TRAP(0x101e4eb6u, "switch");
    }
    return 0;
L_101e4ebd: ;
E_101e4ebd:
    edi = 0x202u;
L_101e4ed0: ;
E_101e4ed0:
    if ((XI_GLOBAL(uint32_t, 0x10664494u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664494u));
E_101e4ede:
        if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (52)) & 0x10u) != 0u)
        {
E_101e4ee4:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80808080u));
            t7 = xi_ld32(XI_PTR(unsigned char *, arg2) + (56));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t7));
            *out_eax = t7;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-24)));
            t8 = YkWndSearchMain_fn_1020b4b0(XI_CAST(struct YkWndSearchMain *, ecx), t7, t7, (uint32_t *)(uintptr_t)(out_eax));
            t9 = (*out_edx);
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t8));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0xeu));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
            t10 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 2u, 0xeu, t8, 0x80808080u, t9, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
        }
    }
E_101e4efe:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x15u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t12 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 0u, 0x15u, edi, 0x80808080u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2 + 4u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    t14 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 1u, 0x10u, arg2 + 4u, 0x80808080u, t13, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2 + 4u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x29u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(3u));
    t16 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 3u, 0x29u, arg2 + 4u, 0x80808080u, t15, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t17 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = t16;
        edx = t17;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_101e4f3e:
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (246608)) == xi_ld16(XI_PTR(unsigned char *, arg2) + (44)))
        {
            eax = xi_ld16(XI_PTR(unsigned char *, arg2) + (44));
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (246608));
        }
        else
        {
            eax = xi_ld16(XI_PTR(unsigned char *, arg2) + (44));
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (246608));
E_101e4f4e:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
            t18 = pnx_gcall(0x101cbc10u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(eax), 0u, 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))));
            t19 = (*out_edx);
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t18));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0x23u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
            t20 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 4u, 0x23u, t18, 0x80808080u, t19, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t21 = (*out_edx);
            eax = t20;
            edx = t21;
        }
    }
E_101e4f6a:
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101e4ec4: ;
E_101e4ec4:
    edi = 0x203u;
    goto L_101e4ed0;
L_101e4ecb: ;
E_101e4ecb:
    edi = 0x201u;
    goto L_101e4ed0;
L_101e4f75: ;
E_101e4f75:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
