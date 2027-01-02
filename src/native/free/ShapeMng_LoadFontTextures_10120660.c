/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10120660 */
#define XI_TYPED
#include "ShapeMng_LoadFontTextures_10120660.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CYyTexMng_FindByName_1003ac80.h"
#include "ShapeMng_FindShape_10120450.h"
#include "Util_Copy16Bytes_10039810.h"
#include "fn_10312980_10312980.h"

/* not converted yet: free_strlwr_10315ae8 */
#ifdef XI_JUDGE32
#include "free_strlwr_10315ae8_10315ae8.h"
#ifdef XI_STACK
#define free_strlwr_10315ae8(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(free_strlwr_10315ae8)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21)))
#else
#define free_strlwr_10315ae8(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(free_strlwr_10315ae8)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t free_strlwr_10315ae8(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t);
#define free_strlwr_10315ae8(sp, ...) (free_strlwr_10315ae8)(__VA_ARGS__)
#endif
void ShapeMng_LoadFontTextures(struct o_10120660_0 *self, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(uint32_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10120660_v87 **)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100384b0_1 *)(uintptr_t)(xi_my + (-16)))
#else
    uint32_t l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10120660_v87 *l_1c;
    struct o_100013c0_t3 l_18;
    uintptr_t l_14;
    struct o_100384b0_1 l_10;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (uint32_t)(*out_eax);
    uintptr_t ebp = in_ebp;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx = in_edx;
    uintptr_t esi = in_esi;
    uintptr_t loc_14;
    uint32_t loc_1c;
    uint32_t t1;
    uint32_t t10;
    struct o_100384b0_1 *t11;
    uint32_t t12;
    struct o_10120660_v87 *t13;
    struct o_10120660_v87 *t14;
    uintptr_t t15;
    struct o_100108b0_v517 *t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_ebp;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    l_30.f_0 = (uintptr_t)(&g_1036cf30);
    *out_eax = Util_Copy16Bytes((uintptr_t)(&l_10), (uintptr_t)(&g_1036cf30), in_edx, out_ecx, out_edx);
    t1 = (uint32_t)(*out_edx);
    l_30.f_0 = (uintptr_t)(&g_1036cf1c);
    *out_edx = t1;
    t2 = ((struct o_100108b0_v517 *)(XI_AT(-52) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1036cf1c), eax, ebp, ebx, edi, edx, esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t3 = (*out_edx);
    l_14 = (uintptr_t)t2;
    if (t2 != 0)
    {
        eax = (uintptr_t)t2;
        edx = t3;
        loc_14 = (uintptr_t)t2;
        l_1c = (struct o_10120660_v87 *)(intptr_t)0x20u;
        if (((struct o_100108b0_v517 *)eax)->f_0->f_0 != 0u)
        {
            eax = ((struct o_100108b0_v517 *)eax)->f_0->f_0;
            ebx = 0u;
            ebp = 0u;
            edi = (uintptr_t)(&self->a_24[0]);
            loc_1c = 0x20u;
        L_101206ad:;
            *out_edx = edx;
            t4 = (uint32_t)(CTkObList_GetHeadPosition((struct o_100013c0_t3 *)XI_NARROW((intptr_t)(int32_t)((uint32_t)eax) + 4), out_eax), (*out_eax));
            t5 = (*out_edx);
            l_18.f_0 = t4;
            l_30.f_0 = (uintptr_t)(&l_18);
            *out_ecx = ((uint32_t)eax) + 4u;
            t6 = (uint32_t)CTkObList_GetNext((struct o_100016c0_v553 **)(&l_18), t5, out_edx);
            t7 = (*out_ecx);
            t8 = (*out_edx);
            if (t6 == 0u)
            {
                goto L_10120718;
            }
            eax = t6;
            ecx = t7;
            edx = t8;
            l_30.f_0 = (uint32_t)(((uint32_t)eax) + 0x32u);
            *out_eax = ((uint32_t)free_strlwr_10315ae8(-52, 0x0u, ecx, ((uint32_t)eax) + 0x32u, ebp, ebx, (uintptr_t)((struct o_1008db40_v697 **)edi), edx, esi, ebp, ebx, (uintptr_t)((struct o_1008db40_v697 **)edi), esi, ((uint32_t)eax) + 0x32u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
            t9 = (uintptr_t)((void *)(*out_ecx));
            l_34.f_0 = 0x10u;
            l_38.f_0 = (uintptr_t)(&l_10);
            l_3c = (uint32_t)(((uint32_t)eax) + 0x32u);
            *out_edx = (uintptr_t)(&l_10);
            t10 = (uint32_t)fn_10312980((struct x_menu_conf1 *)XI_NARROW((intptr_t)(int32_t)((uint32_t)eax) + 50), (void *)(&l_10), 0x10u, 0u);
            t11 = ((struct o_100384b0_1 *)(*out_edx));
            if (t10 == 0u)
            {
                goto L_10120714;
            }
            edx = (uintptr_t)t11;
            esi = ((uint32_t)eax) + 0x32u;
            eax = t10;
            l_30.f_0 = esi;
            *out_eax = Util_Copy16Bytes((uintptr_t)((struct o_100384b0_1 *)edx), (uintptr_t)(&l_10), esi, out_ecx, out_edx);
            t12 = (uint32_t)(*out_edx);
            l_30.f_0 = (uintptr_t)(&l_10);
            *out_ebx = ebx;
            t13 = ((struct o_10120660_v87 *)CYyTexMng_FindByName(((void *)(*out_ecx)), (uint8_t *)(&l_10), ebx, out_edx));
            t14 = l_1c;
            ((struct o_1008db40_v697 **)edi)[-2] = (struct o_1008db40_v697 *)t13;
            *((struct o_1008db40_v697 **)edi) = (struct o_1008db40_v697 *)t14;
            if (((int32_t)((uint32_t)ebx + 1u)) >= 2)
            {
                goto L_10120728;
            }
            ebx = (uint32_t)ebx + 1u;
            edi = (uintptr_t)(((struct o_1008db40_v697 **)edi) + (1));
        L_10120714:;
            t15 = (uintptr_t)(((unsigned char *)&l_1c->f_0 + 1));
            l_1c = (struct o_10120660_v87 *)t15;
            loc_1c = (uint32_t)t15;
        L_10120718:;
            if ((*(uint32_t *)(ebp + ((struct o_10004ed0_0 *)l_14)->f_0 + 4)) != 0u)
            {
                eax = *(uint32_t *)(ebp + ((struct o_10004ed0_0 *)l_14)->f_0 + 4);
                edx = l_14;
                ebp = (uint32_t)ebp + 4u;
                goto L_101206ad;
            }
        }
    }
L_10120728:;
    *out_ebx = in_ebx;
    return;
}

#undef free_strlwr_10315ae8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ShapeMng_LoadFontTextures(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) ShapeMng_LoadFontTextures((struct o_10120660_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
