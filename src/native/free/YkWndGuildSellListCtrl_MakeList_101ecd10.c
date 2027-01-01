/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ecd10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndGuildSellListCtrl_MakeList_101ecd10.h"
#include "StringPageDestroyAll_10152f20.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "gcGuildGetList_100eb160.h"
#include "gcGuildMaxList_100eb1b0.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "item_look_count_entries_101cba50.h"
#include "operator_delete_10311bf0.h"

uint32_t YkWndGuildSellListCtrl_MakeList(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_4;
    uint32_t loc_8;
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
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101ecd2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101ecd2c;
    case 0x101ecd40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101ecd40;
    case 0x101ecd47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101ecd47;
    case 0x101ecd57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101ecd57;
    case 0x101ecd61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101ecd61;
    case 0x101ecd83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ecd83;
    case 0x101ecd8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ecd8c;
    case 0x101ecd8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ecd8f;
    case 0x101ecd9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ecd9c;
    case 0x101ecd9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ecd9e;
    case 0x101ecda0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ecda0;
    case 0x101ecda3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ecda3;
    case 0x101ecde0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ecde0;
    case 0x101ecdf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ecdf8;
    case 0x101ece1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ece1d;
    case 0x101ece49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ece49;
    case 0x101ece4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ece4e;
    case 0x101ecea4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ecea4;
    case 0x101eceb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101eceb1;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t1)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    *out_ecx = t3;
    *out_edx = t4;
    { pnx_callee_eax = (*out_eax); t5 = (gcGuildMaxList(1u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 6u), (uint16_t)((uint16_t)(t5 + 1u)));
    if ((int16_t)(t5 + 1u) > 0)
    {
        ecx = t6;
        edx = t7;
        goto L_101ecd40;
    }
    eax = t5 + 1u;
    edx = t7;
    E_101ecd2c: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    t8 = YkWndList_SetItem(XI_CAST(unsigned char *, arg1), 0u, 0u, 1u, edx, (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx);
    t9 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t9;
    return t8;
L_101ecd40: ;
    E_101ecd40: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_101ecd47: ;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
        operator_delete(eax, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(0u));
        ecx = t10;
        edx = t11;
    }
    E_101ecd57: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        ebx = in_ebx;
        loc_4 = (uint32_t)(uintptr_t)(self);
        loc_8 = in_esi;
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_edi;
    }
    else
    {
    E_101ecd61: ;
        t12 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 6u)) * 0x54u;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t12));
        *out_eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 6u)) * 8u - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 6u));
        t13 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 6u));
        { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); *out_edx = edx; t14 = Allocator_Generic(t12, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx); }
        t15 = (*out_ecx);
        t16 = (*out_edx);
        if (t14 == 0u)
        {
            eax = t14;
            ecx = t15;
            edx = t16;
    E_101ecd9e: ;
            ebx = in_ebx;
            ebp = 0u;
        }
        else
        {
            ecx = t15;
            edx = t16;
            ebp = t14;
            edi = (uint32_t)(int16_t)t13;
    E_101ecd83: ;
            if ((int32_t)(edi - 1u) < 0)
            {
                eax = edi - 1u;
                ebx = ebp;
            }
            else
            {
                eax = edi - 1u;
                ebx = ebp;
    E_101ecd8c: ;
                edi = eax + 1u;
L_101ecd8f: ;
    E_101ecd8f: ;
                *out_eax = eax;
                *out_edx = edx;
                t17 = item_list_row_reset_colors(XI_CAST(unsigned char *, ebx), out_edx);
                t18 = (*out_ecx);
                t19 = (*out_edx);
                if (edi != 1u)
                {
                    eax = t17;
                    edx = t19;
                    ebx = ebx + 0x54u;
                    edi = edi - 1u;
                    goto L_101ecd8f;
                }
                eax = t17;
                ecx = t18;
                edx = t19;
                ebx = ebx + 0x54u;
    E_101ecd9c: ;
            }
        }
    E_101ecda0: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(ebp));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
    E_101ecda3: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x2cu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(9u));
    t20 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint16_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    t21 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x2cu, (*out_edx), (pnx_sp0_src - 0x24u), 9u, 0x2cu, &pnx_callee_eax, out_ecx, out_edx);
    t22 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t21));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    t23 = YkWndListItem_Set(XI_CAST(unsigned char *, t20), 0x80808080u, 1u, 1u, t21, t22, out_edx);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t20 + 0x48u), (uint32_t)(1u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 1u)));
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 6u)) <= 0)
    {
        edx = t25;
        edi = t20;
        goto L_101eceb1;
    }
    eax = t23;
    ecx = t24;
    ebp = 0u;
    edi = t20;
L_101ecde0: ;
    E_101ecde0: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    t26 = gcGuildGetList(1u, ebp, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (*out_edx), out_edx);
    t27 = (*out_edx);
    if (t26 != 0u)
    {
        eax = t26;
        edx = t27;
    }
    else
    {
        edx = t27;
    E_101ecdf8: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4)) + 4u)) < 0)
        {
            eax = xi_ld32(pnx_sp0 + (-4));
            edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) * 0x54u;
        }
        else
        {
            eax = xi_ld32(pnx_sp0 + (-4));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4)) + 4u));
            edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) * 0x54u;
    E_101ece1d: ;
            t28 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t28));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            *out_esi = (uint32_t)(uintptr_t)(self);
            *out_eax = eax;
            *out_edx = t28;
            t29 = item_look_count_entries(XI_CAST(unsigned char *, (*out_ecx)), 0u, t28, (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx);
            t30 = (*out_edx);
            t31 = (-((uint8_t)t29 != 0u) & 0x404040u) - 0x7fbfbfc0u;
            if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4)) + 2u)) < xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4)) + 3u)))
            {
                eax = xi_ld32(pnx_sp0 + (-4));
                ecx = t31;
                edx = (t30 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4)) + 2u));
                ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4)) + 3u));
            }
            else
            {
                eax = xi_ld32(pnx_sp0 + (-4));
                edx = (t30 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4)) + 2u));
                ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4)) + 3u));
    E_101ece49: ;
                ecx = 0x80404040u;
            }
    E_101ece4e: ;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(ecx));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld16(XI_PTR(unsigned char *, eax))));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0x19u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
            YkWndListItem_Set(XI_CAST(unsigned char *, edi), ecx, 1u, 0x19u, xi_ld16(XI_PTR(unsigned char *, eax)), edx, out_edx);
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80808080u));
            t32 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4))));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t32));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0x15u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            *out_eax = xi_ld32(pnx_sp0 + (-4));
            t33 = xi_ld32(pnx_sp0 + (-4));
            t34 = YkWndListItem_Set(XI_CAST(unsigned char *, edi), 0x80808080u, 0u, 0x15u, t32, t32, out_edx);
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80808080u));
            t35 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4)) + 4u)) & 0x7fffffffu) + 1u;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t35));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0xau));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
            YkWndListItem_Set(XI_CAST(unsigned char *, edi), 0x80808080u, 2u, 0xau, t35, t35, out_edx);
            t36 = (*out_edx);
            t37 = xi_ld32(pnx_sp0 + (-4));
            xi_st32(XI_PTR(unsigned char *, edi + 0x48u), (uint32_t)(t37));
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 1u)));
            eax = t37;
            edx = t36;
        }
    }
    E_101ecea4: ;
    if ((int32_t)(ebp + 1u) < (int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 6u)))
    {
        ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 6u));
        ebp = ebp + 1u;
        goto L_101ecde0;
    }
L_101eceb1: ;
    E_101eceb1: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    t38 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t38));
    t39 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t39));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edi = edi;
    *out_eax = t39;
    t40 = YkWndList_SetItem(XI_CAST(unsigned char *, arg1), t39, t38, 1u, t38, (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx);
    t41 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    *out_edx = t41;
    return t40;
}
