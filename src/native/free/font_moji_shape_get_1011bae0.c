/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011bae0 */
#define XI_TYPED
#include "font_moji_shape_get_1011bae0.h"
#include "SetLocate_ii_1011c850.h"

/* not converted yet: Util_Copy16Bytes */
#ifdef XI_JUDGE32
#include "Util_Copy16Bytes_10039810.h"
#define Util_Copy16Bytes(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(Util_Copy16Bytes)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t Util_Copy16Bytes(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: CYyTexMng_FindByName */
#ifdef XI_JUDGE32
#include "CYyTexMng_FindByName_1003ac80.h"
#ifdef XI_STACK
#define CYyTexMng_FindByName(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(CYyTexMng_FindByName)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4)))
#else
#define CYyTexMng_FindByName(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(CYyTexMng_FindByName)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t CYyTexMng_FindByName(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CYyTexMng_FindByName(sp, ...) (CYyTexMng_FindByName)(__VA_ARGS__)
#endif
/* not converted yet: Font_LoadHighResTexture */
#ifdef XI_JUDGE32
#include "Font_LoadHighResTexture_1011c720.h"
#ifdef XI_STACK
#define Font_LoadHighResTexture(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) (Font_LoadHighResTexture)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define Font_LoadHighResTexture(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) (Font_LoadHighResTexture)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void Font_LoadHighResTexture(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define Font_LoadHighResTexture(sp, ...) (Font_LoadHighResTexture)(__VA_ARGS__)
#endif
uintptr_t font_moji_shape_get(struct o_1011bae0_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100a3800_0 *)(uintptr_t)(xi_my + (-16)))
#else
    uintptr_t l_20;
    uint32_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    struct o_100a3800_0 l_10;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    void *ecx;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_14 = in_esi;
    if (self->f_74 != 0)
    {
        eax = self->f_74;
        edx = in_edx;
        goto L_1011bb19;
    }
    eax = self->f_74;
    l_18 = (uintptr_t)(&g_1036c224);
    ((uint32_t)Util_Copy16Bytes(in_edx, (uintptr_t)(&l_10), (uintptr_t)(&g_1036c224), &pnx_callee_ecx, out_edx));
    t1 = (uint32_t)(*out_edx);
    l_18 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = t1;
    t2 = CYyTexMng_FindByName(28, g_1047b970, (uintptr_t)(&l_10), in_ebx, out_edx);
    t3 = (*out_edx);
    self->f_74 = t2;
    if (t2 != 0)
    {
        eax = t2;
        edx = t3;
        goto L_1011bb19;
    }
    eax = t2;
    edx = t3;
    *out_esi = l_14;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1011bb19:;
    if (self->f_80 == 1u)
    {
        if (self->f_78 != 0)
        {
            eax = self->f_78;
        }
        else
        {
            eax = self->f_78;
            *out_eax = eax;
            t4 = (Font_LoadHighResTexture(-24, 0x0u, (uintptr_t)self, in_ebp, in_ebx, in_edi, edx, esi, in_ebp, in_ebx, in_edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
            t5 = (uint32_t)(*out_edx);
            eax = t4;
            edx = t5;
        }
    }
    *out_eax = eax;
    t6 = SetLocate_ii((struct o_1011c850_0 *)self, eax, edx, &pnx_callee_ecx, out_edx);
    if (((uint8_t)t6) == 0u)
    {
        goto L_1011bb6b;
    }
    if (((struct o_1011bae0_v17 *)self->f_78)->f_8->f_40 == 0)
    {
        eax = (uintptr_t)((struct o_1011bae0_v17 *)self->f_78)->f_8;
        eax = (uintptr_t)((struct o_1011bae0_v44 *)eax)->f_44;
    }
    else
    {
        ecx = ((struct o_1011bae0_v17 *)self->f_78)->f_8->f_40;
        eax = (uintptr_t)ecx;
    }
    l_18 = (uintptr_t)((void *)eax);
    l_1c = 0u;
    t7 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    l_20 = t7;
    *out_eax = (uintptr_t)((void *)eax);
    *out_edx = t7;
    t8 = XI_CALL_AT(-20, (uintptr_t)((struct o_10017810_v6 *)(*((uintptr_t *)t7)))->f_f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)t7)), (uintptr_t)t7, (uintptr_t)0u, (uintptr_t)((void *)eax));
    t9 = (*out_edx);
    *out_esi = l_14;
    *out_edx = t9;
    return ((uint32_t)t8 & 0xffffff00u) | 1u;
L_1011bb6b:;
    if (((struct o_1011bae0_v57 *)self->f_74)->f_40 != 0)
    {
        eax = (uintptr_t)((struct o_1011bae0_v57 *)self->f_74)->f_40;
    }
    else
    {
        esi = self->f_74;
        eax = (uintptr_t)((struct o_1011bae0_v57 *)esi)->f_44;
    }
    l_18 = (uintptr_t)((void *)eax);
    l_1c = 0u;
    t10 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    l_20 = t10;
    *out_eax = (uintptr_t)((void *)eax);
    *out_edx = *((uintptr_t *)t10);
    t11 = *((uintptr_t *)t10);
    t12 = XI_CALL_AT(-20, (uintptr_t)((struct o_10017810_v6 *)t11)->f_f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t10, (uintptr_t)t10, (uintptr_t)0u, (uintptr_t)((void *)eax));
    t13 = (*out_edx);
    *out_esi = l_14;
    *out_edx = t13;
    return ((uint32_t)t12 & 0xffffff00u) | 1u;
    return eax;
}

#undef Util_Copy16Bytes
#undef CYyTexMng_FindByName
#undef Font_LoadHighResTexture
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define font_moji_shape_get(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) font_moji_shape_get((struct o_1011bae0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
