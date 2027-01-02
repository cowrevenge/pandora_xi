/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c36dc */
#define XI_TYPED
#include "png_destroy_info_struct_native_102c36dc.h"
#include "png_destroy_struct_2_102c43c9.h"
#include "png_info_destroy_102c3afb.h"

uint32_t png_destroy_info_struct_native(uint32_t pnx_entry, void *self, struct o_102c36dc_2 *arg1, struct o_100013c0_t3 *arg2, uint32_t in_eax, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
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
    uint32_t t8;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_102c36e6;
        case 2:
            in_eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_102c36ec;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102c36f8;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102c370a;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_102c3711;
        default:
            break;
    }
    if (arg2 == 0)
    {
        eax = in_eax;
        edx = (uint32_t)in_edx;
    }
    else
    {
    E_102c36e6:;
        if (arg2->f_0 == 0u)
        {
            eax = in_eax;
            edx = (uint32_t)in_edx;
        }
        else
        {
            ebx = arg2->f_0;
        E_102c36ec:;
            *out_eax = in_eax;
            t1 = ((XI_AT(-24) png_info_destroy(self, (struct o_102c3afb_1 *)arg1, ebx, (uint32_t)(*out_ebx), (*out_edi), in_edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            t2 = ((void *)(*out_ecx));
            t3 = (uint32_t)(*out_edx);
            eax = t1;
            ecx = (uintptr_t)t2;
            edx = t3;
        E_102c36f8:;
            t4 = arg1->f_244;
            t5 = arg1->f_24c;
            *out_eax = eax;
            (XI_AT(-36) png_destroy_struct_2(((void *)ecx), ebx, t5, t4, (*out_eax), reg_ebp, edx));
            t6 = 0u;
            t7 = (uint32_t)(*out_edx);
            eax = t6;
            edx = t7;
        E_102c370a:;
            t8 = arg2->f_0;
            arg2->f_0 = 0u;
        }
    }
E_102c3711:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_destroy_info_struct_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) png_destroy_info_struct_native(((a0) == 0x102c36e6u ? 1u : (a0) == 0x102c36ecu ? 2u : (a0) == 0x102c36f8u ? 3u : (a0) == 0x102c370au ? 4u : (a0) == 0x102c3711u ? 5u : 0u), (void *)(uintptr_t)(a1), (struct o_102c36dc_2 *)(uintptr_t)(a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
