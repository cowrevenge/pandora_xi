/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102007c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessageList_YkWndMessageList_MakeList_102007c0.h"
#include "Allocator_Generic_10311bfb.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndMessageList_GetData_10200650.h"
#include "YkWndMessageList_SetData_102006b0.h"
#include "YkWndMessageList_YkWndMessageList_free_lists_10200780.h"
#include "gcPMsgNumberOfUnreadMessage_100f6f30.h"
#include "gcPMsgResetReceivedMessageCounter_100f6ef0.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "pol_message_request_body_100f74b0.h"
#include "pol_message_request_list_100f7470.h"

uint32_t YkWndMessageList_YkWndMessageList_MakeList(uint32_t pnx_entry, struct YkWndMessageList *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_c;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x102007d4u: eax = (*out_eax); self = XI_CAST(struct YkWndMessageList *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102007d4;
    case 0x102007f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct YkWndMessageList *, machine_esi); edi = machine_edi; goto E_102007f1;
    case 0x1020080fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct YkWndMessageList *, machine_esi); edi = machine_edi; goto E_1020080f;
    case 0x10200819u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndMessageList *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); goto E_10200819;
    case 0x1020081cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndMessageList *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); goto E_1020081c;
    case 0x10200829u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndMessageList *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); goto E_10200829;
    case 0x1020082cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct YkWndMessageList *, machine_esi); edi = machine_edi; goto E_1020082c;
    case 0x1020082eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct YkWndMessageList *, machine_esi); edi = machine_edi; goto E_1020082e;
    case 0x10200831u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct YkWndMessageList *, machine_esi); edi = machine_edi; goto E_10200831;
    case 0x1020083au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YkWndMessageList *, machine_esi); edi = machine_edi; goto E_1020083a;
    case 0x1020084fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YkWndMessageList *, machine_esi); edi = machine_edi; goto E_1020084f;
    case 0x102008a0u: edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; self = XI_CAST(struct YkWndMessageList *, xi_ld32(pnx_sp0 + (-20))); goto E_102008a0;
    case 0x102008b1u: in_ebp = machine_ebp; edi = machine_edi; self = XI_CAST(struct YkWndMessageList *, xi_ld32(pnx_sp0 + (-20))); goto E_102008b1;
    case 0x102008b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; goto E_102008b9;
    case 0x102008bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; goto E_102008bd;
    case 0x102008c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; goto E_102008c6;
    case 0x102008d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; goto E_102008d0;
    case 0x102008e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102008e4;
    default: break;
    }

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint8_t, 0x10663ac8u)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10663ac8u));
        edi = in_edi;
        loc_c = in_ebx;
        loc_10 = in_esi;
        goto L_102008e4;
    }
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10663ac8u));
    E_102007d4: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_edx = in_edx; pnx_callee_esi = (*out_esi); t1 = (YkWndMessageList_YkWndMessageList_free_lists((uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    { pnx_callee_eax = (*out_eax); t4 = (gcPMsgNumberOfUnreadMessage(&pnx_callee_eax), pnx_callee_eax); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    t7 = (uint16_t)t4 + 8u;
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(t7));
    if (t8 != 0u)
    {
        edx = t6;
    }
    else
    {
        ecx = t5;
        edx = t6;
        edi = t7;
    E_102007f1: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(edi * 0x54u));
        *out_eax = edi * 0x54u;
        { xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t9 = Allocator_Generic(edi * 0x54u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx); }
        t10 = (*out_edx);
        if (t9 == 0u)
        {
            edx = t10;
    E_1020082c: ;
            ebx = 0u;
        }
        else
        {
            edx = t10;
            ebx = t9;
    E_1020080f: ;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
            if ((int32_t)(edi - 1u) >= 0)
            {
                eax = edi - 1u;
                ebp = ebx;
    E_10200819: ;
                edi = eax + 1u;
L_1020081c: ;
    E_1020081c: ;
                *out_eax = eax;
                *out_edx = edx;
                t11 = item_list_row_reset_colors(XI_CAST(unsigned char *, ebp), out_edx);
                t12 = (*out_edx);
                if (edi != 1u)
                {
                    eax = t11;
                    edx = t12;
                    ebp = ebp + 0x54u;
                    edi = edi - 1u;
                    goto L_1020081c;
                }
                edx = t12;
            }
    E_10200829: ;
        }
    E_1020082e: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (uint32_t)(ebx));
    }
    E_10200831: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu)) == 0u)
    {
    E_1020083a: ;
        t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) * 0x50u;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t13));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
        t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
        { xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t15 = Allocator_Generic(t13, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx); }
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu), (uint32_t)(t15));
    }
    E_1020084f: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(0u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    t16 = YkWndMessageList_GetData(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), (*out_eax));
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80808080u));
    t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    t19 = xi_ld32(pnx_sp0 + (-8));
    YkWndListItem_Set(XI_CAST(unsigned char *, t19), 0x80808080u, 0u, 0x20u, t18, t17, out_edx);
    t20 = (*out_edx);
    t21 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, t21 + 0x48u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t19 + 0x48u), (uint32_t)(t21));
    *out_esi = (uint32_t)(uintptr_t)(self);
    YkWndMessageList_SetData(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_esi);
    t22 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x102008f0u));
    if ((arg1 | arg2) == 0u)
    {
        edi = t22;
    E_102008b1: ;
        *out_eax = arg1;
        *out_ecx = arg2;
        *out_edx = arg1 | arg2;
        t26 = pol_message_request_list(0x102008f0u, (uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0x1cu), &pnx_callee_eax);
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
    }
    else
    {
        edi = t22;
    E_102008a0: ;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
        *out_eax = arg1;
        *out_ecx = arg2;
        *out_edx = arg3;
        { xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2)); t23 = pol_message_request_body(0x102008f0u, (uint32_t)(uintptr_t)(self), arg3, (pnx_sp0_src - 0x28u), &pnx_callee_eax); }
        t24 = (*out_ecx);
        t25 = (*out_edx);
        eax = t23;
        ecx = t24;
        edx = t25;
    }
    E_102008b9: ;
    if (eax != 0u)
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_102008e4;
    }
    E_102008bd: ;
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
    E_102008c6: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x10u));
        *out_eax = eax;
        *out_edx = edx;
        t29 = KaHelpMes_SetLoadMes(XI_CAST(unsigned char *, eax + 0x20u), 0x10u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx);
        t30 = (*out_ecx);
        t31 = (*out_edx);
        eax = t29;
        ecx = t30;
        edx = t31;
    }
    E_102008d0: ;
    *out_eax = eax;
    t32 = gcPMsgResetReceivedMessageCounter();
    t33 = xi_ld32(pnx_sp0 + (-16));
    XI_GLOBAL(uint8_t, 0x10663ac8u) = (uint8_t)(1u);
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = t33;
    *out_edi = edi;
    *out_ebp = in_ebp;
    return (t32 & 0xffffff00u) | 1u;
L_102008e4: ;
    E_102008e4: ;
    *out_ebx = loc_c;
    *out_esi = loc_10;
    *out_edi = edi;
    *out_ebp = in_ebp;
    return eax & 0xffffff00u;
}
