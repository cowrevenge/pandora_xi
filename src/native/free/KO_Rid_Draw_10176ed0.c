/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10176ed0 */
#define XI_TYPED
#include "KO_Rid_Draw_10176ed0.h"

/* not converted yet: KO_RectData_Draw */
#ifdef XI_JUDGE32
#include "KO_RectData_Draw_101792f0.h"
#define KO_RectData_Draw(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(KO_RectData_Draw)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8)))
#else
extern uintptr_t KO_RectData_Draw(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t KO_Rid_Draw(struct o_10176ed0_0 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10034c70_t32 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10010020_4 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10034c70_t32 l_10;
#endif
    uint32_t eax = (uint32_t)(*out_eax);
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_10.f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_10.p_4)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_10.p_8)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_10.p_c)->f_0 = 0u;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    if (((struct o_10013ad0_v170 *)g_10631f24)->f_3c != 0xedu)
    {
        edx = in_edx;
        ebx = self->f_28;
        ebp = g_10631f24;
        esi = self->f_20;
    }
    else
    {
        ebx = self->f_28;
        ebp = g_10631f24;
        esi = self->f_20;
        if (g_10376c78.f_0 == 0u)
        {
            edx = (uintptr_t)(&g_10376c78);
            goto L_10176f36;
        }
        eax = g_10376c78.f_0;
        edx = (uintptr_t)(&g_10376c78);
    L_10176f1e:;
        if (esi == eax)
        {
            goto L_10176f2e;
        }
        if (((struct o_100ca9b0_v33 *)edx)[1].f_0 != 0u)
        {
            eax = ((struct o_100ca9b0_v33 *)edx)[1].f_0;
            edx = (uintptr_t)((((struct o_100ca9b0_v33 *)edx) + (1)));
            goto L_10176f1e;
        }
        edx = (uintptr_t)((((struct o_100ca9b0_v33 *)edx) + (1)));
    }
L_10176f36:;
    l_24.f_0 = (uintptr_t)(&l_10);
    t1 = ((uint32_t)self->f_24 >> 3u) & 0x7ffff0u;
    l_28.f_0 = t1;
    l_2c.f_0 = esi;
    l_30.f_0 = (uintptr_t)(&self->f_30);
    l_34.f_0 = ebx;
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = edx;
    t2 = ((uint32_t)KO_RectData_Draw((uintptr_t)((struct o_10176ed0_v16 *)ebp), ebx, (uintptr_t)(&self->f_30), esi, t1, (uintptr_t)(&l_10), eax, (uintptr_t)((struct o_10176ed0_v16 *)ebp), edx));
    t3 = (*out_edx);
    self->f_30 = t2;
    *out_edx = t3;
    return t2;
L_10176f2e:;
    ((struct o_100013c0_t3 *)&l_10.p_4)->f_0 = 0xbf4ccccdu;
    goto L_10176f36;
}

#undef KO_RectData_Draw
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_Rid_Draw(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) KO_Rid_Draw((struct o_10176ed0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
