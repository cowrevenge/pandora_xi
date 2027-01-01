/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c80a9 */
#define XI_TYPED
#include "png_set_IHDR_102c80a9.h"

/* not converted yet: png_error */
#ifdef XI_JUDGE32
#include "png_error_102bc97e.h"
#ifdef XI_STACK
#define png_error(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18) (png_error)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define png_error(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18) (png_error)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void png_error(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define png_error(sp, ...) (png_error)(__VA_ARGS__)
#endif
/* not converted yet: png_warning */
#ifdef XI_JUDGE32
#include "png_warning_102bca0a.h"
#ifdef XI_STACK
#define png_warning(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(png_warning)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define png_warning(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(png_warning)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t png_warning(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define png_warning(sp, ...) (png_warning)(__VA_ARGS__)
#endif
void png_set_IHDR(uint32_t pnx_entry, uintptr_t self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8, uintptr_t arg9, struct o_102c80a9_8 *arg1, struct o_102c80a9_9 *arg2, uintptr_t arg3, uint32_t in_cf, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uintptr_t machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t of;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = in_cf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c80b9;
        case 2:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = in_cf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c80c4;
        case 3:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = in_cf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c80ca;
        case 4:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = in_cf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c80d0;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = in_cf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c80db;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = in_cf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c80dd;
        case 7:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = in_cf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c80e7;
        case 8:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = in_cf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c80ec;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = in_cf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c80f7;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = in_cf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c80f9;
        case 11:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = in_cf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8101;
        case 12:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = in_cf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8106;
        case 13:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = in_cf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c810b;
        case 14:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = in_cf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8110;
        case 15:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = in_cf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8115;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = in_cf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8120;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = in_cf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8122;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c812a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c812f;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8134;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8139;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8144;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8146;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c814b;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8151;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8156;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c815b;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8160;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8166;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8171;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8173;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8179;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8184;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8186;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c818c;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8197;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8199;
        case 38:
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c81a6;
        case 39:
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c81af;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c81ba;
        case 41:
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c81bf;
        case 42:
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c81c5;
        case 43:
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c81ce;
        case 44:
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c81d4;
        case 45:
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c81d9;
        case 46:
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c81de;
        case 47:
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c81e3;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c81ee;
        case 49:
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c81f3;
        case 50:
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c81f8;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8203;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8205;
        case 53:
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8230;
        case 54:
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8235;
        case 55:
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c823b;
        case 56:
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c823f;
        case 57:
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8244;
        case 58:
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8247;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = in_cf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8269;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = in_cf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8276;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = in_cf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c827e;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = in_cf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c828a;
        default:
            break;
    }
    if (arg1 != 0)
    {
    E_102c80b9:;
        if (arg2 != 0)
        {
        E_102c80c4:;
            if (arg3 == 0)
            {
                goto L_102c80d0;
            }
        E_102c80ca:;
            if (arg4 != 0)
            {
                ecx = self;
                edx = in_edx;
                goto L_102c80dd;
            }
        L_102c80d0:;
        E_102c80d0:;
            {
                l_c.f_0 = in_edi;
                l_8.f_0 = in_esi;
                pnx_callee_eax = (*out_eax);
                (png_error(-24, 0x0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)arg1, (uintptr_t)(&g_103c98a8), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
            }
            t1 = (*out_edx);
            edx = t1;
        E_102c80db:;
            ecx = (uintptr_t)(&g_103c98a8);
        L_102c80dd:;
        E_102c80dd:;
            if ((uint32_t)arg3 > 0x7fffffffu)
            {
                goto L_102c80ec;
            }
        E_102c80e7:;
            if ((uint32_t)arg4 <= 0x7fffffffu)
            {
                goto L_102c80f9;
            }
        L_102c80ec:;
        E_102c80ec:;
            {
                l_c.f_0 = in_edi;
                l_8.f_0 = in_esi;
                pnx_callee_eax = (*out_eax);
                (png_error(-24, 0x0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)arg1, (uintptr_t)(&g_103c988c), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
            }
            t2 = (*out_edx);
            edx = t2;
        E_102c80f7:;
            ecx = (uintptr_t)(&g_103c988c);
        L_102c80f9:;
        E_102c80f9:;
            if (arg5 == 1u)
            {
                eax = arg5;
            }
            else
            {
            E_102c8101:;
                if (arg5 == 2u)
                {
                    eax = arg5;
                }
                else
                {
                E_102c8106:;
                    if (arg5 == 4u)
                    {
                        eax = arg5;
                    }
                    else
                    {
                    E_102c810b:;
                        if (arg5 == 8u)
                        {
                            eax = arg5;
                        }
                        else
                        {
                        E_102c8110:;
                            if (arg5 == 0x10u)
                            {
                                eax = arg5;
                            }
                            else
                            {
                            E_102c8115:;
                                *out_eax = arg5;
                                {
                                    l_c.f_0 = in_edi;
                                    l_8.f_0 = in_esi;
                                    pnx_callee_eax = (*out_eax);
                                    t3 = (png_error(-24, 0x0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)arg1, (uintptr_t)(&g_103c9870), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
                                }
                                t4 = (*out_edx);
                                eax = t3;
                                edx = t4;
                            E_102c8120:;
                                ecx = (uintptr_t)(&g_103c9870);
                            }
                        }
                    }
                }
            }
        E_102c8122:;
            if (((int32_t)arg6) < 0)
            {
                goto L_102c8139;
            }
        E_102c812a:;
            if (arg6 == 1u)
            {
                goto L_102c8139;
            }
        E_102c812f:;
            if (arg6 == 5u)
            {
                goto L_102c8139;
            }
        E_102c8134:;
            if (((int32_t)arg6) <= 6)
            {
                goto L_102c8146;
            }
        L_102c8139:;
        E_102c8139:;
            *out_eax = eax;
            {
                l_10.f_0 = in_ebx;
                l_c.f_0 = in_edi;
                pnx_callee_eax = (*out_eax);
                t5 = (png_error(-28, 0x0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)arg1, (uintptr_t)(&g_103c9854), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
            }
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        E_102c8144:;
            ecx = (uintptr_t)(&g_103c9854);
        L_102c8146:;
        E_102c8146:;
            if (arg6 != 3u)
            {
                goto L_102c8151;
            }
        E_102c814b:;
            if (((int32_t)arg5) > 8)
            {
                goto L_102c8166;
            }
        L_102c8151:;
        E_102c8151:;
            if (arg6 == 2u)
            {
                goto L_102c8160;
            }
        E_102c8156:;
            if (arg6 == 4u)
            {
                goto L_102c8160;
            }
        E_102c815b:;
            if (arg6 != 6u)
            {
                goto L_102c8173;
            }
        L_102c8160:;
        E_102c8160:;
            if (((int32_t)arg5) >= 8)
            {
                goto L_102c8173;
            }
        L_102c8166:;
        E_102c8166:;
            *out_eax = eax;
            {
                l_10.f_0 = in_ebx;
                l_c.f_0 = in_edi;
                pnx_callee_eax = (*out_eax);
                t7 = (png_error(-28, 0x0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)arg1, (uintptr_t)(&g_103c9820), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
            }
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        E_102c8171:;
            ecx = (uintptr_t)(&g_103c9820);
        L_102c8173:;
        E_102c8173:;
            if (((int32_t)arg7) >= 2)
            {
            E_102c8179:;
                *out_eax = eax;
                {
                    l_10.f_0 = in_ebx;
                    l_c.f_0 = in_edi;
                    pnx_callee_eax = (*out_eax);
                    t9 = (png_error(-28, 0x0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)arg1, (uintptr_t)(&g_103c97fc), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
                }
                t10 = (*out_edx);
                eax = t9;
                edx = t10;
            E_102c8184:;
                ecx = (uintptr_t)(&g_103c97fc);
            }
        E_102c8186:;
            if (arg8 != 0)
            {
            E_102c818c:;
                {
                    l_10.f_0 = in_ebx;
                    l_c.f_0 = in_edi;
                    pnx_callee_eax = (*out_eax);
                    (png_error(-28, 0x0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)arg1, (uintptr_t)(&g_103c97d8), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
                }
                t11 = (*out_edx);
                edx = t11;
            E_102c8197:;
                ecx = (uintptr_t)(&g_103c97d8);
            }
        E_102c8199:;
            t12 = arg1->f_68;
            if (((uint32_t)t12 & 0x1000u) != 0u)
            {
            E_102c81a6:;
                t13 = arg1->f_230_4;
                if (t13 != 0u)
                {
                E_102c81af:;
                    *out_edx = edx;
                    png_warning(-28, 0x0u, (uintptr_t)arg1, (uintptr_t)(&g_103c97a4), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi);
                    t14 = (*out_edx);
                    edx = t14;
                E_102c81ba:;
                    ecx = (uintptr_t)(&g_103c97a4);
                }
            }
        E_102c81bf:;
            if (arg9 != 0)
            {
            E_102c81c5:;
                t15 = arg1->f_230_1;
                if ((t15 & 4u) == 0u)
                {
                    goto L_102c81e3;
                }
            E_102c81ce:;
                if (arg9 != 0x40u)
                {
                    goto L_102c81e3;
                }
            E_102c81d4:;
                t16 = arg1->f_68;
                if (((uint32_t)t16 & 0x1000u) != 0u)
                {
                    goto L_102c81e3;
                }
            E_102c81d9:;
                if (arg6 == 2u)
                {
                    goto L_102c81f3;
                }
            E_102c81de:;
                if (arg6 == 6u)
                {
                    goto L_102c81f3;
                }
            L_102c81e3:;
            E_102c81e3:;
                {
                    l_10.f_0 = in_ebx;
                    l_c.f_0 = in_edi;
                    pnx_callee_eax = (*out_eax);
                    (png_error(-28, 0x0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)arg1, (uintptr_t)(&g_103c9784), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
                }
                t17 = (*out_edx);
                edx = t17;
            E_102c81ee:;
                ecx = (uintptr_t)(&g_103c9784);
            L_102c81f3:;
            E_102c81f3:;
                t18 = arg1->f_68;
                if (((uint32_t)t18 & 0x1000u) != 0u)
                {
                E_102c81f8:;
                    png_warning(-28, 0x0u, (uintptr_t)arg1, (uintptr_t)(&g_103c9764), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi);
                E_102c8203:;
                    ecx = (uintptr_t)(&g_103c9764);
                }
            }
        E_102c8205:;
            arg2->f_4 = arg4;
            arg2->f_1a = (uint8_t)((uint8_t)arg8);
            arg2->f_1b = (uint8_t)((uint8_t)arg9);
            arg2->f_0 = arg3;
            arg2->f_18 = (uint8_t)((uint8_t)arg5);
            arg2->f_19 = (uint8_t)((uint8_t)arg6);
            arg2->f_1c = (uint8_t)((uint8_t)arg7);
            if (((uint8_t)arg6) == 3u)
            {
                ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)arg5);
                goto L_102c823b;
            }
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)arg5);
        E_102c8230:;
            if (((uint32_t)arg6 & 2u) == 0u)
            {
                goto L_102c823b;
            }
        E_102c8235:;
            arg2->f_1d = (uint8_t)3u;
        L_102c823f:;
        E_102c823f:;
            if (((uint32_t)arg6 & 4u) != 0u)
            {
            E_102c8244:;
                t19 = arg2->f_1d;
                arg2->f_1d = (uint8_t)((uint8_t)(t19 + 1u));
            }
        E_102c8247:;
            t20 = arg2->f_1d;
            eax = ((uint32_t)arg4 & 0xffffff00u) | t20;
            cf = 0u;
            of = 0u;
            {
                {
                    int32_t p = ((int32_t)((int8_t)((uint32_t)eax))) * ((int32_t)((int8_t)((uint8_t)ecx)));
                    eax = (((uint32_t)eax) & 0xFFFF0000u) | (p & 0xFFFFu);
                    cf = of = p != ((int32_t)((int8_t)p));
                }
            }
            arg2->f_1e = (uint8_t)((uint8_t)((uint32_t)eax));
            t21 = xi_divu(0x7fffffffu, (uint32_t)(((int32_t)(((uint8_t)((uint32_t)eax)) + 7u)) >> 3u));
            t22 = xi_modu(0x7fffffffu, (uint32_t)(((int32_t)(((uint8_t)((uint32_t)eax)) + 7u)) >> 3u));
            if ((uint32_t)arg3 <= (t21 - 0x40u))
            {
                ecx = (uint8_t)((uint32_t)eax);
            E_102c827e:;
                t24 = (((uint32_t)ecx * (uint32_t)arg3) + 7u) >> 3u;
                arg2->f_c = t24;
            }
            else
            {
                ecx = (uint8_t)((uint32_t)eax);
                eax = t21 - 0x40u;
                edx = t22;
            E_102c8269:;
                png_warning(-24, 0x0u, (uintptr_t)arg1, (uintptr_t)(&g_103c9724), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi);
            E_102c8276:;
                t23 = arg2->f_c;
                arg2->f_c = 0u;
            }
        }
    }
E_102c828a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102c823b:;
E_102c823b:;
    arg2->f_1d = (uint8_t)1u;
    goto L_102c823f;
    return;
}

#undef png_error
#undef png_warning
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_IHDR(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a19) png_set_IHDR(((a0) == 0x102c80b9u ? 1u : (a0) == 0x102c80c4u ? 2u : (a0) == 0x102c80cau ? 3u : (a0) == 0x102c80d0u ? 4u : (a0) == 0x102c80dbu ? 5u : (a0) == 0x102c80ddu ? 6u : (a0) == 0x102c80e7u ? 7u : (a0) == 0x102c80ecu ? 8u : (a0) == 0x102c80f7u ? 9u : (a0) == 0x102c80f9u ? 10u : (a0) == 0x102c8101u ? 11u : (a0) == 0x102c8106u ? 12u : (a0) == 0x102c810bu ? 13u : (a0) == 0x102c8110u ? 14u : (a0) == 0x102c8115u ? 15u : (a0) == 0x102c8120u ? 16u : (a0) == 0x102c8122u ? 17u : (a0) == 0x102c812au ? 18u : (a0) == 0x102c812fu ? 19u : (a0) == 0x102c8134u ? 20u : (a0) == 0x102c8139u ? 21u : (a0) == 0x102c8144u ? 22u : (a0) == 0x102c8146u ? 23u : (a0) == 0x102c814bu ? 24u : (a0) == 0x102c8151u ? 25u : (a0) == 0x102c8156u ? 26u : (a0) == 0x102c815bu ? 27u : (a0) == 0x102c8160u ? 28u : (a0) == 0x102c8166u ? 29u : (a0) == 0x102c8171u ? 30u : (a0) == 0x102c8173u ? 31u : (a0) == 0x102c8179u ? 32u : (a0) == 0x102c8184u ? 33u : (a0) == 0x102c8186u ? 34u : (a0) == 0x102c818cu ? 35u : (a0) == 0x102c8197u ? 36u : (a0) == 0x102c8199u ? 37u : (a0) == 0x102c81a6u ? 38u : (a0) == 0x102c81afu ? 39u : (a0) == 0x102c81bau ? 40u : (a0) == 0x102c81bfu ? 41u : (a0) == 0x102c81c5u ? 42u : (a0) == 0x102c81ceu ? 43u : (a0) == 0x102c81d4u ? 44u : (a0) == 0x102c81d9u ? 45u : (a0) == 0x102c81deu ? 46u : (a0) == 0x102c81e3u ? 47u : (a0) == 0x102c81eeu ? 48u : (a0) == 0x102c81f3u ? 49u : (a0) == 0x102c81f8u ? 50u : (a0) == 0x102c8203u ? 51u : (a0) == 0x102c8205u ? 52u : (a0) == 0x102c8230u ? 53u : (a0) == 0x102c8235u ? 54u : (a0) == 0x102c823bu ? 55u : (a0) == 0x102c823fu ? 56u : (a0) == 0x102c8244u ? 57u : (a0) == 0x102c8247u ? 58u : (a0) == 0x102c8269u ? 59u : (a0) == 0x102c8276u ? 60u : (a0) == 0x102c827eu ? 61u : (a0) == 0x102c828au ? 62u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_102c80a9_8 *)(uintptr_t)(a8), (struct o_102c80a9_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
