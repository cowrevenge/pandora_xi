/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ddec0 */
#define XI_TYPED
#include "MD5Update_100ddec0.h"
#include "MD5Final_shared_step_100de010.h"

uint32_t MD5Update(struct o_100ddec0_0 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100ddf60_v32 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_100ddf60_v32 l_40;
#endif
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    l_44.f_0 = in_esi;
    l_48.f_0 = in_edi;
    if ((((uint32_t)arg3 * 8u) + arg1->f_0) >= arg1->f_0)
    {
        eax = (arg1->f_0 >> 3u) & 0x3fu;
        esi = ((uint32_t)arg3 * 8u) + arg1->f_0;
    }
    else
    {
        eax = (arg1->f_0 >> 3u) & 0x3fu;
        esi = ((uint32_t)arg3 * 8u) + arg1->f_0;
        arg1->f_4 = (uint32_t)(arg1->f_4 + 1u);
    }
    arg1->f_0 = esi;
    t1 = ((uint32_t)arg3 >> 0x1du) + arg1->f_4;
    arg1->f_4 = t1;
    if (arg3 != 0)
    {
        l_4c.f_0 = in_ebx;
        l_50.f_0 = in_ebp;
        edx = arg3;
        ebx = arg3;
        ebp = arg2;
    L_100ddefc:;
        t2 = *((uint8_t *)ebp);
        arg1->a_18[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t2);
        if ((((uint32_t)eax) + 1u) != 0x40u)
        {
            eax = ((uint32_t)eax) + 1u;
            edx = ((uint32_t)edx & 0xffffff00u) | t2;
            ebp = (uintptr_t)(((uint8_t *)ebp) + (1));
        }
        else
        {
            ebp = (uintptr_t)(((uint8_t *)ebp) + (1));
            eax = (uintptr_t)(&arg1->p_1a);
            esi = 0u;
        L_100ddf0f:;
            t3 = (((((((struct o_100ddec0_v36 *)eax)->f_1 << 8u) | ((struct o_100ddec0_v36 *)eax)->f_0) << 8u) | ((struct o_100ddec0_v36 *)eax)[-1].f_3) << 8u) | ((struct o_100ddec0_v36 *)eax)[-1].f_2;
            t4 = ((struct o_100ddec0_v36 *)eax)[-1].f_2;
            l_40.a_0[(int32_t)esi] = t3;
            if ((esi + 1u) < 0x10u)
            {
                eax = (uintptr_t)((((struct o_100ddec0_v36 *)eax) + (1)));
                esi = esi + 1u;
                goto L_100ddf0f;
            }
            edx = t4;
            l_54.f_0 = (uintptr_t)(&l_40);
            l_58.f_0 = (uintptr_t)(&arg1->p_8);
            *out_edx = edx;
            MD5Final_shared_step((uintptr_t)(&arg1->p_8), (uintptr_t)(&l_40));
            t5 = (*out_edx);
            eax = 0u;
            edx = t5;
        }
        if (ebx != 1u)
        {
            ebx = (uint32_t)ebx - 1u;
            goto L_100ddefc;
        }
    }
    return (uint32_t)eax;
}

#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58

/* the judge's shim includes this file and calls it with 32-bit words */
#define MD5Update(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) MD5Update((struct o_100ddec0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8)))
