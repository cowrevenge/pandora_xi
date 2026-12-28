/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101eaec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMain_YkWndFriendMain_GetFFxiInfo_101eaec0.h"
#include "NT_NT_SYS_getWorldNameForKita_100db7b0.h"
#include "YkWndFriendMain_fn_100e78d0_100e78d0.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "chat_get_channel_label_string_101cbc10.h"
#include "gcFriendFfxiCharName_100e7950.h"
#include "gcFriendFfxiCharPublicCheck_100e79a0.h"
#include "gcFriendFfxiCharValidCheck_100e7900.h"
#include "gcFriendFfxiWorldNoGet_100e78a0.h"

void YkWndFriendMain_YkWndFriendMain_GetFFxiInfo(uint32_t pnx_entry, struct YkWndFriendMain *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101eaef2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct YkWndFriendMain *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101eaef2;
    case 0x101eaf22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct YkWndFriendMain *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101eaf22;
    case 0x101eaf49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct YkWndFriendMain *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101eaf49;
    case 0x101eaf4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct YkWndFriendMain *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101eaf4d;
    case 0x101eaf5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct YkWndFriendMain *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101eaf5d;
    case 0x101eaf79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct YkWndFriendMain *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101eaf79;
    case 0x101eaf86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct YkWndFriendMain *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101eaf86;
    case 0x101eafbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct YkWndFriendMain *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101eafbb;
    case 0x101eafc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct YkWndFriendMain *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101eafc6;
    case 0x101eafcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct YkWndFriendMain *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101eafca;
    case 0x101eafdau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct YkWndFriendMain *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101eafda;
    case 0x101eaff6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct YkWndFriendMain *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101eaff6;
    case 0x101eb015u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct YkWndFriendMain *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101eb015;
    case 0x101eb030u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct YkWndFriendMain *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101eb030;
    default: break;
    }
E_101eaec0:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t1 = (YkWndFriendMain_fn_100e78d0(arg3, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, arg2) + (50), (uint16_t)((uint16_t)t1));
    *out_ecx = t2;
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x18u;
    t4 = (gcFriendFfxiWorldNoGet(arg3, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, arg2) + (52), (uint16_t)((uint16_t)t4));
    *out_ecx = t5;
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t7 = (gcFriendFfxiCharValidCheck(arg3, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 != 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_101eaf22;
    }
    edx = t9;
E_101eaef2:
    t10 = xi_ld16(XI_PTR(unsigned char *, arg2) + (52));
    *out_eax = t10;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t11 = (NT_NT_SYS_getWorldNameForKita((XI_GLOBAL(uint32_t, 0x103601bcu)), t10, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t12 = (*out_edx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 5u, 0x24u, t11, 0x80808080u, t12, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)(6u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101eaf22: ;
E_101eaf22:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t13 = gcFriendFfxiCharPublicCheck(arg3);
    t14 = (*out_edx);
    esi = arg3 + 0xb0u;
    edi = arg2 + 0x38u;
    ecx = 0x12u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((uint8_t)t13 != 0u)
    {
        eax = t13;
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = t14;
        goto L_101eafc6;
    }
    eax = t13;
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    edx = t14;
E_101eaf49:
    if (ecx != 0u)
    {
E_101eaf4d:
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (246608)) == xi_ld16(XI_PTR(unsigned char *, arg2) + (96)))
        {
            eax = xi_ld16(XI_PTR(unsigned char *, arg2) + (96));
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (246608));
        }
        else
        {
            eax = xi_ld16(XI_PTR(unsigned char *, arg2) + (96));
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (246608));
E_101eaf5d:
            *out_ebx = arg2;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;
            t15 = (chat_get_channel_label_string(XI_CAST(unsigned char *, (*out_ecx)), eax, 0u, edx, (pnx_esp - 0x14u), eax, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t16 = (*out_edx);
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t17 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 5u, 0x23u, t15, 0x80808080u, t16, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t18 = (*out_ecx);
            t19 = (*out_edx);
            eax = t17;
            ecx = t18;
            edx = t19;
        }
    }
E_101eaf79:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t20 = (gcFriendFfxiCharName(arg3, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t20 != 0u)
    {
        eax = t20;
        ecx = t21;
        edx = t22;
E_101eaf86:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t23 = (gcFriendFfxiCharName(arg3, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        xi_st32(XI_PTR(unsigned char *, arg2) + (60), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (0))));
        t24 = xi_ld32(XI_PTR(unsigned char *, t23) + (4));
        xi_st32(XI_PTR(unsigned char *, arg2) + (64), (uint32_t)(t24));
        t25 = xi_ld32(XI_PTR(unsigned char *, t23) + (8));
        xi_st32(XI_PTR(unsigned char *, arg2) + (68), (uint32_t)(t25));
        t26 = xi_ld32(XI_PTR(unsigned char *, t23) + (12));
        xi_st32(XI_PTR(unsigned char *, arg2) + (72), (uint32_t)(t26));
        (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 4u, 0x25u, arg2 + 0x3cu, 0x80808080u, arg2 + 0x3cu, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
E_101eafbb:
    xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)(5u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101eafc6: ;
E_101eafc6:
    if (ecx != 0u)
    {
E_101eafca:
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (246608)) == xi_ld16(XI_PTR(unsigned char *, arg2) + (96)))
        {
            eax = xi_ld16(XI_PTR(unsigned char *, arg2) + (96));
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (246608));
        }
        else
        {
            eax = xi_ld16(XI_PTR(unsigned char *, arg2) + (96));
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (246608));
E_101eafda:
            *out_ebx = arg2;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;
            t27 = (chat_get_channel_label_string(XI_CAST(unsigned char *, (*out_ecx)), eax, 0u, edx, (pnx_esp - 0x14u), eax, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t28 = (*out_edx);
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t29 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 5u, 0x23u, t27, 0x80808080u, t28, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t30 = (*out_edx);
            eax = t29;
            edx = t30;
        }
    }
E_101eaff6:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 4u, 0x25u, arg2 + 0x3cu, 0x80808080u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t31 = xi_ld32(XI_PTR(unsigned char *, arg2) + (104));
    xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)(5u));
    if ((t31 >> 8u & 0x40u) != 0u)
    {
E_101eb015:
        t32 = (self->field_0x80);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 0u, 0xeu, t32, 0x80808080u, (uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
E_101eb030:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
