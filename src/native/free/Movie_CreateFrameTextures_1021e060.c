/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021e060 */
#define XI_TYPED
#include "Movie_CreateFrameTextures_1021e060.h"
#include "D3DXCreateTexture_102d2fd9.h"

uintptr_t Movie_CreateFrameTextures(struct o_1021e060_0 *self, struct o_1021e060_1 *arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_102d1b10_v31 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10005a40_v6732 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_102d1b10_v31 l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    struct o_1021e060_v7 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    void *t7;
    uintptr_t t8;
    uintptr_t t9;
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_ebp;
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    t1 = arg1->f_44->f_34;
    t2 = arg1->f_44;
    self->f_160 = t1;
    t3 = (t2->f_38 ^ ((uint32_t)(((int32_t)t2->f_38) >> 0x1fu))) - ((uint32_t)(((int32_t)t2->f_38) >> 0x1fu));
    self->f_164 = t3;
    t4 = (((uint32_t)t1 * 3u) + 3u) & 0xfffffffcu;
    self->f_168 = t4;
    ecx = t1;
    edx = t4;
    ebx = 0u;
    edi = (uintptr_t)(&self->f_174);
L_1021e0a0:;
    l_34.f_0 = edi;
    l_38.f_0 = 1u;
    l_3c.f_0 = 0x15u;
    l_40.f_0 = 0u;
    l_44.f_0 = 1u;
    l_48.f_0 = 0x200u;
    l_4c.f_0 = 0x200u;
    t5 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_50.f_0 = t5;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t6 = (XI_AT(-84) D3DXCreateTexture(((void *)(*out_ecx)), 1u, 0u, 0x15u, 1u, edi, (struct o_10003890_t3 *)t5, 0x200u, 0x200u, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = ((void *)(*out_ecx));
    t8 = (*out_edx);
    if (((int32_t)t6) < 0)
    {
        eax = t6;
        edx = t8;
        goto L_1021e107;
    }
    ecx = (uintptr_t)t7;
    edx = t8;
    if (((int32_t)(ebx + 1u)) < 4)
    {
        ebx = ebx + 1u;
        edi = (uint32_t)edi + 4u;
        goto L_1021e0a0;
    }
    l_34.f_0 = (uintptr_t)(&l_20);
    l_38.f_0 = 0u;
    t9 = (uintptr_t)self->f_174;
    l_3c.f_0 = t9;
    *out_eax = t9;
    *out_edx = (uintptr_t)(&l_20);
    t10 = XI_CALL_AT(-48, (uintptr_t)(*self->f_174)->f_38, 0x12u, (uintptr_t)0u, (uintptr_t)(*self->f_174), (uintptr_t)0u, 3u, (uintptr_t)t9, (uintptr_t)0u, (uintptr_t)(&l_20));
    t11 = (*out_edx);
    if (((int32_t)t10) < 0)
    {
        eax = t10;
        edx = t11;
        goto L_1021e107;
    }
    edx = t11;
    t12 = l_20.f_0;
    t13 = l_20.f_0;
    self->f_16c = t12;
    if (t13 == 0x15u)
    {
        goto L_1021e105;
    }
    eax = t12;
    if (((uint32_t)eax) == 0x19u)
    {
        goto L_1021e105;
    }
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    *out_edx = edx;
    return 0x8004022au;
L_1021e105:;
    eax = 0u;
L_1021e107:;
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    *out_edx = edx;
    return eax;
}

#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50

/* the judge's shim includes this file and calls it with 32-bit words */
#define Movie_CreateFrameTextures(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a6) Movie_CreateFrameTextures((struct o_1021e060_0 *)(uintptr_t)(a0), (struct o_1021e060_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
