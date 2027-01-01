/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10110c30 */
#define XI_TYPED
#include "FDtSubSlot_writeSection_10110c30.h"
#include "NetCellFont_Release_101090a0.h"

/* not converted yet: NetCellFont_RefStringCtor */
#ifdef XI_JUDGE32
#include "NetCellFont_RefStringCtor_10109140.h"
#ifdef XI_STACK
#define NetCellFont_RefStringCtor(sp, a0, a1, a3, a4, a5, a6) (NetCellFont_RefStringCtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define NetCellFont_RefStringCtor(sp, a0, a1, a3, a4, a5, a6) (NetCellFont_RefStringCtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void NetCellFont_RefStringCtor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define NetCellFont_RefStringCtor(sp, ...) (NetCellFont_RefStringCtor)(__VA_ARGS__)
#endif
/* not converted yet: FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112a30 */
#ifdef XI_JUDGE32
#include "FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112a30_10112a30.h"
#ifdef XI_STACK
#define FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112a30(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, ...) ((uintptr_t)(uint32_t)(FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112a30)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112a30(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, ...) ((uintptr_t)(uint32_t)(FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112a30)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112a30(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112a30(sp, ...) (FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112a30)(__VA_ARGS__)
#endif
uint32_t FDtSubSlot_writeSection(struct o_10110c30_0 *self, void *arg1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_n18160 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10010020_4 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    struct o_n18160 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t t1;
    struct o_10110970_v61 *t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    l_c.f_0 = in_esi;
    if (self->f_14 != 0u)
    {
        eax = (uintptr_t)(&g_1036bfa4);
    }
    else
    {
        eax = (uintptr_t)(&g_1036bf94);
    }
    l_10.f_0 = eax;
    {
        pnx_callee_esi = reg_esi;
        (NetCellFont_RefStringCtor(-20, (uintptr_t)(&l_8), eax, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    l_10.f_0 = 0u;
    l_14.f_0 = (uintptr_t)(&self->a_c[0]);
    l_18.f_0 = (uintptr_t)(&l_8);
    t1 = self->f_4;
    l_1c.f_0 = t1;
    t2 = self->f_8;
    l_20.f_0 = (uintptr_t)t2;
    l_24.f_0 = 0u;
    l_28.f_0 = (uintptr_t)(&g_1036bf9c);
    l_2c.f_0 = 3u;
    l_30.f_0 = (uintptr_t)arg1;
    l_34.f_0 = (uintptr_t)self;
    *out_eax = (uintptr_t)t2;
    *out_edx = t1;
    {
        l_34.f_0 = (uintptr_t)self;
        l_14.f_0 = (uintptr_t)(&self->a_c[0]);
        l_10.f_0 = 0u;
        pnx_callee_eax = (uintptr_t)((struct o_10110970_v61 *)(*out_eax));
        reg_ecx = (uintptr_t)arg1;
        t3 = ((uint32_t)FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112a30(-56, 0x0u, reg_edi, (*out_edx), reg_esi, reg_edi, reg_esi, (uintptr_t)arg1, 3u, (uintptr_t)(&g_1036bf9c), 0u, (uintptr_t)t2, t1, (uintptr_t)(&l_8), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u, (uintptr_t)arg1, 3u, (uintptr_t)(&g_1036bf9c), 0u, (uintptr_t)t2, t1, (uintptr_t)(&l_8)));
    }
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (XI_AT(-16) NetCellFont_Release((struct o_101090a0_0 *)(&l_8), (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
}

#undef NetCellFont_RefStringCtor
#undef FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112a30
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSubSlot_writeSection(a0, a1, a2, a3, a4, a5) (XI_SP(a3) FDtSubSlot_writeSection((struct o_10110c30_0 *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
