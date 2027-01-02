/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102006b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndMessageList_SetData_102006b0.h"
#include "YkWndList_SetItem_101f7020.h"

uintptr_t YkWndMessageList_SetData(uintptr_t self, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-84)))
#else
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10001520_v178 l_54;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    l_58.f_0 = in_ebx;
    l_5c.f_0 = in_ebp;
    l_60.f_0 = in_esi;
    l_64.f_0 = in_edi;
    if (((int32_t)((struct o_102006b0_0 *)self)->f_54) <= 1)
    {
        eax = in_eax;
        ecx = self;
        esi = in_esi;
    }
    else
    {
        edx = ((struct o_102006b0_0 *)self)->f_54;
        if (((int32_t)edx) <= 1)
        {
            eax = edx;
            ecx = *(uintptr_t *)((unsigned char *)(((struct o_102006b0_0 *)self)->f_68) + 72 + ((int32_t)edx) * XI_BY(84, 88));
            esi = (uintptr_t)(((unsigned char *)(((struct o_102006b0_0 *)self)->f_68) + ((int32_t)edx) * XI_BY(84, 88)));
        }
        else
        {
            eax = edx;
            ecx = *(uintptr_t *)((unsigned char *)(((struct o_102006b0_0 *)self)->f_68) + 72 + ((int32_t)edx) * XI_BY(84, 88));
            esi = (uintptr_t)(((unsigned char *)(((struct o_102006b0_0 *)self)->f_68) + ((int32_t)edx) * XI_BY(84, 88)));
            edi = ((struct o_102006b0_0 *)self)->f_68;
            ebx = ((struct o_102006b0_v14 *)ecx)->f_4c;
            ecx = ((((uint32_t)eax) * 0x54u) + (uint32_t)edi) - 0xcu;
        L_102006f5:;
            if (((int32_t)(*((struct o_102006b0_v14 **)ecx))->f_4c) < ((int32_t)ebx))
            {
                goto L_10200705;
            }
            if (((int32_t)(((uint32_t)eax) - 1u)) > 1)
            {
                eax = ((uint32_t)eax) - 1u;
                ecx = (uintptr_t)(((struct o_n23246 *)((unsigned char *)((struct o_102006b0_v14 **)ecx) - XI_BY(84, 88))));
                goto L_102006f5;
            }
            eax = ((uint32_t)eax) - 1u;
            ecx = (uintptr_t)(((struct o_n23246 *)((unsigned char *)((struct o_102006b0_v14 **)ecx) - XI_BY(84, 88))));
        }
    L_10200705:;
        if (((int32_t)edx) > ((int32_t)((uint32_t)eax)))
        {
            edi = (uintptr_t)(&l_54);
            ecx = 0x15u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ebx = edx * 0x54u;
            edx = edx - ((uint32_t)eax);
        L_10200725:;
            esi = (uintptr_t)(((unsigned char *)(((struct o_102006b0_0 *)self)->f_68) - 84 + ((int32_t)ebx)));
            edi = (uintptr_t)(((unsigned char *)(((struct o_102006b0_0 *)self)->f_68) + ((int32_t)ebx)));
            ecx = 0x15u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            if (edx != 1u)
            {
                edx = edx - 1u;
                ebx = ebx - 0x54u;
                goto L_10200725;
            }
            t1 = ((struct o_102006b0_0 *)self)->f_68;
            esi = (uintptr_t)(&l_54);
            edi = (uintptr_t)(((unsigned char *)(((struct o_102006b0_0 *)self)->f_68) + ((int32_t)((uint32_t)eax)) * XI_BY(84, 88)));
            ecx = 0x15u;
            while (ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            eax = t1;
        }
    }
    l_68.f_0 = 1u;
    t2 = ((struct o_102006b0_0 *)self)->f_54 + 1u;
    t3 = ((struct o_102006b0_0 *)self)->f_54;
    t4 = ((struct o_102006b0_0 *)self)->f_68;
    ((struct o_102006b0_0 *)self)->f_54 = t2;
    t5 = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)(t3 + 1u));
    l_6c.f_0 = t5;
    l_70.f_0 = t4;
    *out_esi = esi;
    (XI_AT(-116) YkWndList_SetItem((struct o_101f7020_0 *)self, t4, t5, 1u, reg_edx, (*out_esi), &pnx_callee_eax, &reg_ecx, &reg_edx));
    *out_esi = in_esi;
    return reg_eax;
}

#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessageList_SetData(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndMessageList_SetData((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8))))
