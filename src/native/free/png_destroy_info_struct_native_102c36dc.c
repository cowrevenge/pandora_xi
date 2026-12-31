/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c36dc */
#define XI_TYPED
#include "png_destroy_info_struct_native_102c36dc.h"

/* not converted yet: png_info_destroy */
#ifdef XI_JUDGE32
#include "png_info_destroy_102c3afb.h"
#ifdef XI_STACK
#define png_info_destroy(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) (png_info_destroy)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define png_info_destroy(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) (png_info_destroy)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void png_info_destroy(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define png_info_destroy(sp, ...) (png_info_destroy)(__VA_ARGS__)
#endif
/* not converted yet: png_destroy_struct_2 */
#ifdef XI_JUDGE32
#include "png_destroy_struct_2_102c43c9.h"
#ifdef XI_STACK
#define png_destroy_struct_2(sp, a0, a1, a2, a3, a4, a5, a6) (png_destroy_struct_2)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)))
#else
#define png_destroy_struct_2(sp, a0, a1, a2, a3, a4, a5, a6) (png_destroy_struct_2)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#endif
#else
extern void png_destroy_struct_2(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define png_destroy_struct_2(sp, ...) (png_destroy_struct_2)(__VA_ARGS__)
#endif
uintptr_t png_destroy_info_struct_native(uint32_t pnx_entry, void *self, struct o_102c36dc_2 *arg1, struct o_102bddd9_v11 **arg2, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_102bddd9_v11 *machine_ebx, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    void *t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uintptr_t)((struct o_102bca45_v45 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = machine_esi;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            goto E_102c36e6;
        case 2:
            in_eax = (uintptr_t)((struct o_102bca45_v45 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = machine_esi;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            goto E_102c36ec;
        case 3:
            eax = (uintptr_t)((struct o_102bca45_v45 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = l_c;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            *out_esi = l_c;
            goto E_102c36f8;
        case 4:
            eax = (uintptr_t)((struct o_102bca45_v45 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = l_c;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            *out_esi = l_c;
            goto E_102c370a;
        case 5:
            eax = (uintptr_t)((struct o_102bca45_v45 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = machine_esi;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            goto E_102c3711;
        default:
            break;
    }
E_102c36dc:;
    if (arg2 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
    E_102c36e6:;
        if ((*arg2) == 0)
        {
            eax = in_eax;
            edx = in_edx;
        }
        else
        {
            ebx = (uintptr_t)(*arg2);
        E_102c36ec:;
            *out_eax = (uintptr_t)((struct o_102bca45_v45 *)in_eax);
            t1 = (png_info_destroy(-24, (uintptr_t)self, (uintptr_t)arg1, (uintptr_t)((struct o_102bddd9_v11 *)ebx), (uintptr_t)((struct o_102bddd9_v11 *)ebx), 0u, in_edx, 0u, out_eax, out_ecx, out_edx, (uintptr_t)arg1, (uintptr_t)((struct o_102bddd9_v11 *)ebx)), (*out_eax));
            t2 = ((void *)(*out_ecx));
            t3 = (uint32_t)(*out_edx);
            eax = t1;
            ecx = (uintptr_t)t2;
            edx = t3;
        E_102c36f8:;
            t4 = arg1->f_244;
            t5 = arg1->f_24c;
            *out_eax = eax;
            t6 = (png_destroy_struct_2(-36, (uintptr_t)((void *)ecx), ebx, t5, t4, (*out_eax), 0u, edx), 0u);
            t7 = (uint32_t)(*out_edx);
            eax = t6;
            edx = t7;
        E_102c370a:;
            t8 = (uintptr_t)(*arg2);
            *arg2 = 0;
        }
    }
E_102c3711:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uint32_t)edx;
    return eax;
    return eax;
}

#undef png_info_destroy
#undef png_destroy_struct_2
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_destroy_info_struct_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a11) png_destroy_info_struct_native(((a0) == 0x102c36e6u ? 1u : (a0) == 0x102c36ecu ? 2u : (a0) == 0x102c36f8u ? 3u : (a0) == 0x102c370au ? 4u : (a0) == 0x102c3711u ? 5u : 0u), (void *)(uintptr_t)(a1), (struct o_102c36dc_2 *)(uintptr_t)(a2), (struct o_102bddd9_v11 **)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (struct o_102bddd9_v11 *)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
