/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101decc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBlackMain_YkWndBlackMain_MakeList_101decc0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkWndBlackMain_YkWndBlackMain_free_list_101deca0.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "blacklist_request_list_100e0c70.h"
#include "gcGetBlackNext_100e0cf0.h"
#include "item_list_row_reset_colors_101f4af0.h"

void YkWndBlackMain_YkWndBlackMain_MakeList(uint32_t pnx_entry, struct YkWndBlackMain *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101decedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct YkWndBlackMain *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101deced;
    case 0x101ded00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct YkWndBlackMain *, machine_esi); in_edi = machine_edi; goto E_101ded00;
    case 0x101ded09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndBlackMain *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_101ded09;
    case 0x101ded16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndBlackMain *, machine_esi); edi = machine_edi; goto E_101ded16;
    case 0x101ded1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct YkWndBlackMain *, machine_esi); in_edi = machine_edi; goto E_101ded1c;
    case 0x101ded1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndBlackMain *, machine_esi); edi = machine_edi; goto E_101ded1e;
    case 0x101ded21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndBlackMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ded21;
    case 0x101ded39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndBlackMain *, machine_esi); edi = machine_edi; goto E_101ded39;
    case 0x101ded83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndBlackMain *, machine_esi); edi = machine_edi; goto E_101ded83;
    case 0x101ded8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndBlackMain *, machine_esi); edi = machine_edi; goto E_101ded8a;
    case 0x101ded9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndBlackMain *, machine_esi); edi = machine_edi; goto E_101ded9f;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    *out_esi = (uint32_t)(uintptr_t)(self);
    t1 = YkWndList_SetItem(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, 0u, 1u, in_edx, (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint8_t)(0x20u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x45u), (uint8_t)(0x18u));
    { *out_edx = t2; pnx_callee_esi = (*out_esi); YkWndBlackMain_YkWndBlackMain_free_list((uint32_t)(uintptr_t)(self), (*out_eax), (pnx_sp0_src - 0x10u), out_ecx, out_edx, &pnx_callee_esi); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) != 0u)
    {
        ecx = t3;
        edx = t4;
        ebp = in_ebp;
        edi = in_edi;
        loc_4 = (uint32_t)(uintptr_t)(self);
        loc_8 = in_ebx;
        loc_c = in_esi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
        ecx = t3;
        edx = t4;
    E_101deced: ;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x6270u));
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx)); pnx_callee_eax = (*out_eax); *out_edx = edx; t5 = Allocator_Generic(0x6270u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
        t6 = (*out_ecx);
        t7 = (*out_edx);
        if (t5 == 0u)
        {
            ecx = t6;
            edx = t7;
    E_101ded1c: ;
            eax = 0u;
            ebp = in_ebp;
            edi = in_edi;
        }
        else
        {
            eax = t5;
            edx = t7;
            ebx = t5;
    E_101ded00: ;
            xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
            ebp = 0x12cu;
            edi = ebx;
L_101ded09: ;
    E_101ded09: ;
            *out_eax = eax;
            *out_edx = edx;
            t8 = item_list_row_reset_colors(XI_CAST(unsigned char *, edi), out_edx);
            t9 = (*out_ecx);
            t10 = (*out_edx);
            if (ebp != 1u)
            {
                eax = t8;
                edx = t10;
                ebp = ebp - 1u;
                edi = edi + 0x54u;
                goto L_101ded09;
            }
            ecx = t9;
            edx = t10;
    E_101ded16: ;
            eax = ebx;
            ebp = xi_ld32(pnx_sp0 + (-16));
            edi = xi_ld32(pnx_sp0 + (-20));
        }
    E_101ded1e: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(eax));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
    E_101ded21: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = blacklist_request_list((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (pnx_sp0_src - 0x14u));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t11 != 0u)
    {
        ecx = t12;
        edx = t13;
        goto L_101ded83;
    }
L_101ded39: ;
    E_101ded39: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x80808080u));
    t14 = xi_ld32(pnx_sp0 + (-4));
    t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
    t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    xi_st32(XI_PTR(unsigned char *, t15 * 0x54u + t16 + 0x48u), (uint32_t)(t14));
    t17 = xi_ld32(pnx_sp0 + (-4)) + 4u;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    YkWndListItem_Set(XI_CAST(unsigned char *, t15 * 0x54u + t16), 0x80808080u, 0u, 1u, t17, t17, out_edx);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    t20 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(t20));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_ecx = t18;
    *out_edx = t19;
    t21 = gcGetBlackNext((uint32_t)(pnx_sp0_src + (uint32_t)(-4)));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (t21 == 0u) goto L_101ded39;
    ecx = t22;
    edx = t23;
L_101ded83: ;
    E_101ded83: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
        goto L_101ded9f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
    E_101ded8a: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    t24 = (ecx & 0xffff0000u) | (uint16_t)eax;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t24));
    t25 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t25));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edi = edi;
    YkWndList_SetItem(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t25, t24, 1u, t25, (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = edi;
    *out_ebp = ebp;
    return;
L_101ded9f: ;
    E_101ded9f: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x67u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(7u));
    *out_eax = eax;
    t26 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x67u, (*out_edx), (pnx_sp0_src - 0x18u), 7u, 0x67u, &pnx_callee_eax, out_ecx, out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(t26));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint8_t)(0x20u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x45u), (uint8_t)(0x18u));
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}
