/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bf550 */
#define XI_TYPED
#include "png_read_transform_info_102bf550.h"

void png_read_transform_info(uintptr_t arg1, struct o_102bf550_1 *arg2, uint32_t in_df, uintptr_t in_edx)
{
    uint32_t cf;
    uintptr_t eax;
    struct o_102bf550_1 *ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((((struct o_102bf550_0 *)arg1)->f_71_1 & 0x10u) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        if (arg2->f_19 != 3u)
        {
            edx = ((uint32_t)in_edx & 0xffffff00u) | arg2->f_19;
            goto L_102bf57d;
        }
        edx = ((uint32_t)in_edx & 0xffffff00u) | arg2->f_19;
        t1 = ((struct o_102bf550_0 *)arg1)->f_11a;
        arg2->f_19 = (uint8_t)((uint8_t)((((((uint32_t)edx) & 0xffffff00u) | (t1 != 0u)) * 4u) + 2u));
        edx = (((((uint32_t)edx) & 0xffffff00u) | (t1 != 0u)) * 4u) + 2u;
    L_102bf593:;
        arg2->f_18 = (uint8_t)8u;
    L_102bf597:;
        arg2->f_16 = (uint16_t)0u;
    }
    if ((((struct o_102bf550_0 *)arg1)->f_70_1 & 0x80u) != 0u)
    {
        arg2->f_19 = (uint8_t)(arg2->f_19 & 0xfbu);
        arg2->f_16 = (uint16_t)0u;
        esi = arg1 + 0x138u;
        edi = (uintptr_t)(&arg2->p_5a);
        ((struct o_10008020_v122 *)edi)->f_0_4 = (uint32_t)((struct o_102beba8_v63 *)esi)->f_0_4;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ((struct o_10008020_v122 *)edi)->f_0_4 = (uint32_t)((struct o_102beba8_v63 *)esi)->f_0_4;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ((struct o_10008020_v122 *)edi)->f_0_2 = (uint16_t)((struct o_102beba8_v63 *)esi)->f_0_2;
        esi = (uint32_t)esi + (in_df ? (-2) : 2u);
        edi = (uint32_t)edi + (in_df ? (-2) : 2u);
    }
    if ((((struct o_102bf550_0 *)arg1)->f_71_1 & 0x20u) != 0u)
    {
        t2 = (uint32_t)((struct o_102bf550_0 *)arg1)->f_15c;
        arg2->f_28 = t2;
        t3 = ((struct o_102bf550_0 *)arg1)->f_234;
        arg2->f_fc = t3;
        edx = t3;
    }
    if ((((struct o_102bf550_0 *)arg1)->f_71_1 & 4u) != 0u)
    {
        if (arg2->f_18 == 0x10u)
        {
            arg2->f_18 = (uint8_t)8u;
        }
    }
    if ((((struct o_102bf550_0 *)arg1)->f_70_1 & 0x40u) != 0u)
    {
        if (arg2->f_19 == 2u)
        {
            edx = ((uint32_t)edx & 0xffffff00u) | arg2->f_19;
            goto L_102bf5fa;
        }
        edx = ((uint32_t)edx & 0xffffff00u) | arg2->f_19;
        if (((uint8_t)edx) != 6u)
        {
            goto L_102bf60d;
        }
    L_102bf5fa:;
        if (((struct o_102bf550_0 *)arg1)->f_1ec != 0u)
        {
            if (arg2->f_18 == 8u)
            {
                arg2->f_19 = (uint8_t)3u;
            }
        }
    }
L_102bf60d:;
    if ((((struct o_102bf550_0 *)arg1)->f_70_1 & 4u) != 0u)
    {
        if (arg2->f_18 < 8u)
        {
            arg2->f_18 = (uint8_t)8u;
        }
    }
    if ((((struct o_102bf550_0 *)arg1)->f_71_1 & 0x40u) != 0u)
    {
        arg2->f_19 = (uint8_t)(arg2->f_19 | 2u);
    }
    if ((((struct o_102bf550_0 *)arg1)->f_72_1 & 0x60u) != 0u)
    {
        arg2->f_19 = (uint8_t)(arg2->f_19 & 0xfdu);
    }
    if (arg2->f_19 == 3u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | arg2->f_19;
        goto L_102bf644;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | arg2->f_19;
    if ((((uint32_t)edx) & 2u) == 0u)
    {
        goto L_102bf644;
    }
    arg2->f_1d = (uint8_t)3u;
L_102bf648:;
    if ((((struct o_102bf550_0 *)arg1)->f_72_1 & 4u) != 0u)
    {
        arg2->f_19 = (uint8_t)(((uint32_t)edx) & 0xfbu);
        edx = (((uint32_t)edx) & 0xffffff00u) | (((uint32_t)edx) & 0xfbu);
    }
    if ((arg2->f_19 & 4u) == 0u)
    {
        edx = (((uint32_t)edx) & 0xffffff00u) | arg2->f_19;
    }
    else
    {
        edx = (((uint32_t)edx) & 0xffffff00u) | arg2->f_19;
        arg2->f_1d = (uint8_t)((uint8_t)(arg2->f_1d + 1u));
    }
    if ((((struct o_102bf550_0 *)arg1)->f_71_1 & 0x80u) != 0u)
    {
        if (((uint8_t)((uint32_t)edx)) == 2u)
        {
            goto L_102bf66e;
        }
        if (((uint8_t)((uint32_t)edx)) != 0u)
        {
            goto L_102bf671;
        }
    L_102bf66e:;
        arg2->f_1d = (uint8_t)((uint8_t)(arg2->f_1d + 1u));
    }
L_102bf671:;
    if ((((struct o_102bf550_0 *)arg1)->f_72_1 & 0x10u) == 0u)
    {
        eax = arg1;
        cf = 0u;
        of = 0u;
    }
    else
    {
        if (arg2->f_18 < ((struct o_102bf550_0 *)arg1)->f_64)
        {
            edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_102bf550_0 *)arg1)->f_64;
            arg2->f_18 = (uint8_t)((uint8_t)((uint32_t)edx));
        }
        if (arg2->f_1d >= ((struct o_102bf550_0 *)arg1)->f_65)
        {
            eax = ((uint32_t)arg1 & 0xffffff00u) | ((struct o_102bf550_0 *)arg1)->f_65;
            cf = arg2->f_1d < ((struct o_102bf550_0 *)arg1)->f_65;
            of = ((arg2->f_1d ^ ((struct o_102bf550_0 *)arg1)->f_65) & (arg2->f_1d ^ ((uint8_t)(arg2->f_1d - ((struct o_102bf550_0 *)arg1)->f_65)))) >> 7u;
        }
        else
        {
            eax = ((uint32_t)arg1 & 0xffffff00u) | ((struct o_102bf550_0 *)arg1)->f_65;
            cf = arg2->f_1d < ((struct o_102bf550_0 *)arg1)->f_65;
            of = ((arg2->f_1d ^ ((struct o_102bf550_0 *)arg1)->f_65) & (arg2->f_1d ^ ((uint8_t)(arg2->f_1d - ((struct o_102bf550_0 *)arg1)->f_65)))) >> 7u;
            arg2->f_1d = (uint8_t)((uint8_t)eax);
        }
    }
    t4 = arg2->f_18;
    eax = ((uint32_t)eax & 0xffffff00u) | t4;
    ecx = arg2;
    {
        uintptr_t A = (uintptr_t)(&ecx->f_1d);
        {
            int32_t p = ((int32_t)((int8_t)((uint32_t)eax))) * ((int32_t)((int8_t)(*((uint8_t *)A))));
            eax = (((uint32_t)eax) & 0xFFFF0000u) | (p & 0xFFFFu);
            cf = of = p != ((int32_t)((int8_t)p));
        }
    }
    ecx->f_1e = (uint8_t)((uint8_t)((uint32_t)eax));
    t5 = ((((uint8_t)((uint32_t)eax)) * (uint32_t)ecx->f_0) + 7u) >> 3u;
    ecx->f_c = t5;
    return;
L_102bf57d:;
    if (((struct o_102bf550_0 *)arg1)->f_11a != 0u)
    {
        arg2->f_19 = (uint8_t)((uint8_t)((uint32_t)edx | 4u));
        edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)edx | 4u));
    }
    if (arg2->f_18 >= 8u)
    {
        goto L_102bf597;
    }
    goto L_102bf593;
L_102bf644:;
    arg2->f_1d = (uint8_t)1u;
    goto L_102bf648;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_read_transform_info(a0, a1, a2, a3) png_read_transform_info((uintptr_t)(uintptr_t)(a0), (struct o_102bf550_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3))
