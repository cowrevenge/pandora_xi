/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011bae0 */
#define XI_TYPED
#include "font_moji_shape_get_1011bae0.h"
#include "CYyTexMng_FindByName_1003ac80.h"
#include "Font_LoadHighResTexture_1011c720.h"
#include "SetLocate_ii_1011c850.h"
#include "Util_Copy16Bytes_10039810.h"

uintptr_t font_moji_shape_get(uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100384b0_1 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_100384b0_1 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_14.f_0 = in_esi;
    if (((struct o_1011bae0_0 *)self)->f_74 != 0)
    {
        eax = ((struct o_1011bae0_0 *)self)->f_74;
        edx = in_edx;
        goto L_1011bb19;
    }
    eax = ((struct o_1011bae0_0 *)self)->f_74;
    l_18.f_0 = (uintptr_t)(&g_1036c224);
    Util_Copy16Bytes((uintptr_t)(&l_10), (uintptr_t)(&g_1036c224), in_edx, &reg_ecx, out_edx);
    t1 = (uint32_t)(*out_edx);
    l_18.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = t1;
    t2 = (uintptr_t)CYyTexMng_FindByName((void *)g_1047b970, (uint8_t *)(&l_10), reg_ebx, out_edx);
    t3 = (*out_edx);
    ((struct o_1011bae0_0 *)self)->f_74 = t2;
    if (t2 != 0)
    {
        eax = t2;
        edx = t3;
        goto L_1011bb19;
    }
    eax = t2;
    edx = t3;
    *out_esi = l_14.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1011bb19:;
    if (((struct o_1011bae0_0 *)self)->f_80 == 1u)
    {
        if (((struct o_1011bae0_0 *)self)->f_78 != 0)
        {
            eax = ((struct o_1011bae0_0 *)self)->f_78;
        }
        else
        {
            eax = ((struct o_1011bae0_0 *)self)->f_78;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t4 = ((XI_AT(-24) Font_LoadHighResTexture(0u, (struct o_1011c720_1 *)self, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), reg_ebp, reg_ebx, (struct o_1011c720_1 *)reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
    }
    *out_eax = eax;
    t6 = SetLocate_ii((struct o_1011c850_0 *)self, (*out_eax), (*out_edx), &reg_ecx, out_edx, (*out_eax));
    if (((uint8_t)t6) == 0u)
    {
        goto L_1011bb6b;
    }
    if (((struct o_1011bae0_v19 *)((struct o_1011bae0_0 *)self)->f_78)->f_8->f_40 == 0)
    {
        eax = (uintptr_t)((struct o_1011bae0_v19 *)((struct o_1011bae0_0 *)self)->f_78)->f_8;
        eax = ((struct o_1011bae0_v48 *)eax)->f_44;
    }
    else
    {
        ecx = ((struct o_1011bae0_v19 *)((struct o_1011bae0_0 *)self)->f_78)->f_8->f_40;
        eax = ecx;
    }
    l_18.f_0 = eax;
    l_1c.f_0 = 0u;
    t7 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_20.f_0 = t7;
    *out_eax = eax;
    *out_edx = t7;
    t8 = XI_CALL_AT(-20, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t7)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t7)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t7, (uintptr_t)0u, (uintptr_t)eax);
    t9 = (*out_edx);
    *out_esi = l_14.f_0;
    *out_edx = t9;
    return ((uint32_t)t8 & 0xffffff00u) | 1u;
L_1011bb6b:;
    if (((struct o_1011bae0_v61 *)((struct o_1011bae0_0 *)self)->f_74)->f_40 != 0)
    {
        eax = ((struct o_1011bae0_v61 *)((struct o_1011bae0_0 *)self)->f_74)->f_40;
    }
    else
    {
        esi = ((struct o_1011bae0_0 *)self)->f_74;
        eax = ((struct o_1011bae0_v61 *)esi)->f_44;
    }
    l_18.f_0 = eax;
    l_1c.f_0 = 0u;
    t10 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_20.f_0 = t10;
    *out_eax = eax;
    *out_edx = ((struct o_10003890_t3 *)t10)->f_0;
    t11 = ((struct o_10003890_t3 *)t10)->f_0;
    t12 = XI_CALL_AT(-20, (uintptr_t)((struct o_10003b60_v170 *)t11)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)t10, (uintptr_t)0u, 3u, (uintptr_t)t10, (uintptr_t)0u, (uintptr_t)eax);
    t13 = (*out_edx);
    *out_esi = l_14.f_0;
    *out_edx = t13;
    return ((uint32_t)t12 & 0xffffff00u) | 1u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define font_moji_shape_get(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) font_moji_shape_get((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
