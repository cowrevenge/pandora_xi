/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c6d9f */
#define XI_TYPED
#include "png_read_start_row_102c6d9f.h"
#include "png_malloc_102c43fc.h"
#include "png_memset_check_102c44f9.h"

/* not converted yet: png_init_read_transformations_102beba8 */
#ifdef XI_JUDGE32
#include "png_init_read_transformations_102beba8.h"
#ifdef XI_STACK
#define png_init_read_transformations_102beba8(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, ...) (png_init_read_transformations_102beba8)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
#define png_init_read_transformations_102beba8(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, ...) (png_init_read_transformations_102beba8)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#endif
#else
extern void png_init_read_transformations_102beba8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define png_init_read_transformations_102beba8(sp, ...) (png_init_read_transformations_102beba8)(__VA_ARGS__)
#endif
void png_read_start_row(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, struct o_10001520_v178 *machine_edi, struct o_102c6d9f_8 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6db1;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6dc1;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6dc7;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6ddb;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6e26;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6e45;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6e55;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6e5e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6e61;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6e6d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6e78;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6e8d;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6e91;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6e96;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6e99;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6ea3;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6ea7;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6eac;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6eb6;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6ebf;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6ec9;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6ed4;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6ed9;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6edd;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6eee;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6ef3;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6f02;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6f04;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6f09;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6f13;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6f19;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6f1d;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6f28;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6f2d;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6f3e;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6f4f;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6f60;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6f69;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6f78;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6f7a;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6f9d;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6fbc;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102c6fcf;
        default:
            break;
    }
    t1 = arg_0x4;
    t2 = ((struct o_102c6d9f_10 *)t1)->f_78;
    ((struct o_102c6d9f_10 *)t1)->f_78 = 0u;
    (png_init_read_transformations_102beba8(-20, (uintptr_t)self, (*out_ebx), (*out_esi), (*out_edi), (uint32_t)(*out_ebp), t1, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp, t1), pnx_callee_eax);
    esi = t1;
    loc_10 = t1;
E_102c6db1:;
    t3 = ((struct o_102c6d9f_v276 *)esi)->f_123_1;
    if (((uint8_t)t3) == 0u)
    {
        eax = ((struct o_102c6d9f_v276 *)esi)->f_cc;
        ecx = loc_10;
    E_102c6e26:;
        t12 = (uint32_t)((struct o_102c6d9f_v279 *)esi)->f_c8;
        ((struct o_102c6d9f_v279 *)esi)->f_d0 = eax;
        t13 = ((struct o_102c6d9f_v279 *)esi)->f_d8;
        ((struct o_102c6d9f_v279 *)esi)->f_e0 = t12;
        ((struct o_102c6d9f_v279 *)esi)->f_dc = (uint32_t)(t13 + 1u);
        edi = t12;
    }
    else
    {
        eax = ((struct o_102c6d9f_v276 *)esi)->f_cc;
    E_102c6dc1:;
        t4 = ((struct o_102c6d9f_v289 *)esi)->f_70_1;
        if ((t4 & 2u) == 0u)
        {
        E_102c6dc7:;
            t5 = xi_divu((((uint32_t)eax + g_10342f00.f_0_4) - g_10342ee4.f_0_4) - 1u, g_10342f00.f_0_4);
            t6 = xi_modu((((uint32_t)eax + g_10342f00.f_0_4) - g_10342ee4.f_0_4) - 1u, g_10342f00.f_0_4);
            eax = t5;
        }
    E_102c6ddb:;
        t7 = ((struct o_102c6d9f_v294 *)esi)->f_c8;
        ((struct o_102c6d9f_v294 *)esi)->f_d0 = eax;
        t8 = xi_divu((uint32_t)((uintptr_t)(((unsigned char *)(g_10342ec8[((struct o_102c6d9f_v294 *)esi)->f_124_1]) + ((int32_t)((uint32_t)t7)))) - g_10342eac[((struct o_102c6d9f_v294 *)esi)->f_124_1]) - 1u, (uint32_t)g_10342ec8[((struct o_102c6d9f_v294 *)esi)->f_124_1]);
        t9 = xi_modu((uint32_t)((uintptr_t)(((unsigned char *)(g_10342ec8[((struct o_102c6d9f_v294 *)esi)->f_124_1]) + ((int32_t)((uint32_t)t7)))) - g_10342eac[((struct o_102c6d9f_v294 *)esi)->f_124_1]) - 1u, (uint32_t)g_10342ec8[((struct o_102c6d9f_v294 *)esi)->f_124_1]);
        t10 = ((struct o_102c6d9f_v294 *)esi)->f_129_1;
        ((struct o_102c6d9f_v294 *)esi)->f_e0 = t8;
        t11 = (((t10 * t8) + 7u) >> 3u) + 1u;
        ((struct o_102c6d9f_v294 *)esi)->f_dc = t11;
        ecx = t11;
        edi = t7;
    }
E_102c6e45:;
    if (((uint32_t)((struct o_102c6d9f_v314 *)esi)->f_70 & 4u) == 0u)
    {
        eax = ((struct o_102c6d9f_v314 *)esi)->f_129_1;
        ebx = ((struct o_102c6d9f_v314 *)esi)->f_70;
    }
    else
    {
        eax = ((struct o_102c6d9f_v314 *)esi)->f_129_1;
        ebx = ((struct o_102c6d9f_v314 *)esi)->f_70;
    E_102c6e55:;
        t14 = ((struct o_102be0d5_v350 *)esi)->f_127_1;
        if (((uint8_t)t14) < 8u)
        {
        E_102c6e5e:;
            eax = 8u;
        }
    }
E_102c6e61:;
    arg_0x4 = ebx;
    t15 = arg_0x4;
    arg_0x4 = (uint32_t)t15 & 0x1000u;
    if (((uint32_t)t15 & 0x1000u) != 0u)
    {
    E_102c6e6d:;
        if (((struct o_102be0d5_v352 *)esi)->f_126_1 != 3u)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_102be0d5_v352 *)esi)->f_126_1;
        E_102c6e8d:;
            if (((uint8_t)ecx) != 0u)
            {
            E_102c6ea7:;
                if (((uint8_t)ecx) == 2u)
                {
                E_102c6eac:;
                    t18 = ((struct o_102c6d9f_v330 *)esi)->f_11a;
                    if (((uint16_t)t18) != 0u)
                    {
                    E_102c6eb6:;
                        t19 = xi_divs((uint32_t)eax << 2u, 3u);
                        t20 = xi_mods((uint32_t)eax << 2u, 3u);
                        eax = t19;
                        ecx = 3u;
                    }
                }
            }
            else
            {
            E_102c6e91:;
                if (((int32_t)eax) < 8)
                {
                E_102c6e96:;
                    eax = 8u;
                }
            E_102c6e99:;
                t17 = ((struct o_102c6d9f_v330 *)esi)->f_11a;
                if (((uint16_t)t17) != 0u)
                {
                E_102c6ea3:;
                    eax = (uint32_t)eax * 2u;
                }
            }
        }
        else
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_102be0d5_v352 *)esi)->f_126_1;
        E_102c6e78:;
            t16 = ((struct o_102c6d9f_v330 *)esi)->f_11a;
            eax = ((((uint16_t)t16) != 0u) * 8u) + 0x18u;
        }
    }
E_102c6ebf:;
    if (((uint32_t)ebx & 0x8000u) == 0u)
    {
        edx = (uint32_t)ebx & 0x8000u;
    }
    else
    {
        edx = (uint32_t)ebx & 0x8000u;
    E_102c6ec9:;
        if (((struct o_102be0d5_v352 *)esi)->f_126_1 != 3u)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_102be0d5_v352 *)esi)->f_126_1;
        E_102c6ed9:;
            if (((uint8_t)ecx) != 0u)
            {
                goto L_102c6eee;
            }
        E_102c6edd:;
            ecx = (((((int32_t)eax) > 8) - 1u) & 0xfffffff0u) + 0x20u;
        L_102c6f02:;
        E_102c6f02:;
            eax = ecx;
        }
        else
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_102be0d5_v352 *)esi)->f_126_1;
        E_102c6ed4:;
            eax = 0x20u;
        }
    }
L_102c6f04:;
E_102c6f04:;
    if ((((uint32_t)ebx >> 8u) & 0x40u) != 0u)
    {
    E_102c6f09:;
        t21 = ((struct o_102c6d9f_v330 *)esi)->f_11a;
        if (((uint16_t)t21) == 0u)
        {
            goto L_102c6f19;
        }
    E_102c6f13:;
        t22 = arg_0x4;
        if (t22 != 0)
        {
            goto L_102c6f4f;
        }
    L_102c6f19:;
    E_102c6f19:;
        if (edx != 0)
        {
            goto L_102c6f4f;
        }
    E_102c6f1d:;
        if (((struct o_102be0d5_v352 *)esi)->f_126_1 == 4u)
        {
            goto L_102c6f4f;
        }
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_102be0d5_v352 *)esi)->f_126_1;
    E_102c6f28:;
        if (((int32_t)eax) > 8)
        {
        E_102c6f3e:;
            eax = (((((uint8_t)ecx) != 6u) - 1u) & 0x10u) + 0x30u;
        }
        else
        {
        E_102c6f2d:;
            eax = ((((uint8_t)ecx) == 6u) * 8u) + 0x18u;
        }
    }
L_102c6f60:;
E_102c6f60:;
    if (((uint32_t)ebx & 0x100000u) != 0u)
    {
    E_102c6f69:;
        if (((int32_t)(((uint32_t)((struct o_102c6d9f_v367 *)esi)->f_65) * ((struct o_102c6d9f_v367 *)esi)->f_64)) <= ((int32_t)eax))
        {
            ecx = ((uint32_t)((struct o_102c6d9f_v367 *)esi)->f_65) * ((struct o_102c6d9f_v367 *)esi)->f_64;
            edx = ((struct o_102c6d9f_v367 *)esi)->f_64;
        }
        else
        {
            ecx = ((uint32_t)((struct o_102c6d9f_v367 *)esi)->f_65) * ((struct o_102c6d9f_v367 *)esi)->f_64;
            edx = ((struct o_102c6d9f_v367 *)esi)->f_64;
        E_102c6f78:;
            eax = ecx;
        }
    }
E_102c6f7a:;
    t24 = (((uint32_t)(((int32_t)((uint32_t)eax + 7u)) >> 3u)) + ((((((uint32_t)edi + 7u) & 0xfffffff8u) * (uint32_t)eax) + 7u) >> 3u)) + 0x41u;
    *out_eax = t24;
    {
        pnx_callee_eax = (*out_eax);
        t25 = (uint32_t)(XI_AT(-24) png_malloc(0u, (void *)ecx, (struct o_102c43fc_2 *)esi, t24, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t26 = (*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
E_102c6f9d:;
    ((struct o_102c6d9f_v400 *)esi)->f_250 = eax;
    ((struct o_102c6d9f_v400 *)esi)->f_ec = (uint32_t)((uint32_t)eax + 0x20u);
    t28 = ((struct o_102c6d9f_v400 *)esi)->f_d8 + 1u;
    *out_eax = t28;
    {
        pnx_callee_eax = (*out_eax);
        t29 = (uint32_t)(XI_AT(-32) png_malloc(0u, (void *)ecx, (struct o_102c43fc_2 *)((struct o_102c6d9f_v400 *)esi), t28, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
    edi = (uintptr_t)(&((struct o_102c6d9f_v400 *)esi)->f_d8);
E_102c6fbc:;
    t31 = ((struct o_100013c0_t3 *)edi)->f_0;
    ((struct o_102c6d9f_v425 *)esi)->f_e8 = eax;
    png_memset_check(eax, 0u, t31 + 1u);
E_102c6fcf:;
    t32 = ((struct o_102c35cd_2 *)esi)->f_6c;
    ((struct o_102c35cd_2 *)esi)->f_6c = (uint32_t)((uint32_t)t32 | 0x40u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102c6eee:;
E_102c6eee:;
    if (((uint8_t)ecx) != 2u)
    {
        goto L_102c6f04;
    }
E_102c6ef3:;
    ecx = (((((int32_t)eax) > 32) - 1u) & 0xffffffe0u) + 0x40u;
    goto L_102c6f02;
L_102c6f4f:;
E_102c6f4f:;
    t23 = (((((int32_t)eax) > 16) - 1u) & 0xffffffe0u) + 0x40u;
    eax = t23;
    ecx = t23;
    goto L_102c6f60;
    return;
}

#undef png_init_read_transformations_102beba8
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_read_start_row(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a9) png_read_start_row(((a0) == 0x102c6db1u ? 1u : (a0) == 0x102c6dc1u ? 2u : (a0) == 0x102c6dc7u ? 3u : (a0) == 0x102c6ddbu ? 4u : (a0) == 0x102c6e26u ? 5u : (a0) == 0x102c6e45u ? 6u : (a0) == 0x102c6e55u ? 7u : (a0) == 0x102c6e5eu ? 8u : (a0) == 0x102c6e61u ? 9u : (a0) == 0x102c6e6du ? 10u : (a0) == 0x102c6e78u ? 11u : (a0) == 0x102c6e8du ? 12u : (a0) == 0x102c6e91u ? 13u : (a0) == 0x102c6e96u ? 14u : (a0) == 0x102c6e99u ? 15u : (a0) == 0x102c6ea3u ? 16u : (a0) == 0x102c6ea7u ? 17u : (a0) == 0x102c6eacu ? 18u : (a0) == 0x102c6eb6u ? 19u : (a0) == 0x102c6ebfu ? 20u : (a0) == 0x102c6ec9u ? 21u : (a0) == 0x102c6ed4u ? 22u : (a0) == 0x102c6ed9u ? 23u : (a0) == 0x102c6eddu ? 24u : (a0) == 0x102c6eeeu ? 25u : (a0) == 0x102c6ef3u ? 26u : (a0) == 0x102c6f02u ? 27u : (a0) == 0x102c6f04u ? 28u : (a0) == 0x102c6f09u ? 29u : (a0) == 0x102c6f13u ? 30u : (a0) == 0x102c6f19u ? 31u : (a0) == 0x102c6f1du ? 32u : (a0) == 0x102c6f28u ? 33u : (a0) == 0x102c6f2du ? 34u : (a0) == 0x102c6f3eu ? 35u : (a0) == 0x102c6f4fu ? 36u : (a0) == 0x102c6f60u ? 37u : (a0) == 0x102c6f69u ? 38u : (a0) == 0x102c6f78u ? 39u : (a0) == 0x102c6f7au ? 40u : (a0) == 0x102c6f9du ? 41u : (a0) == 0x102c6fbcu ? 42u : (a0) == 0x102c6fcfu ? 43u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10001520_v178 *)(uintptr_t)(a7), (struct o_102c6d9f_8 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
