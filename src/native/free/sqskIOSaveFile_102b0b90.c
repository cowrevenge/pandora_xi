/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b0b90 */
#define XI_TYPED
#include "sqskIOSaveFile_102b0b90.h"
#include "fn_10311f70_10311f70.h"

/* not converted yet: sqskIOSaveFile_in_file_sqskSkeleton */
#ifdef XI_JUDGE32
#include "sqskIOSaveFile_in_file_sqskSkeleton_1027c000.h"
#ifdef XI_STACK
#define sqskIOSaveFile_in_file_sqskSkeleton(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) (sqskIOSaveFile_in_file_sqskSkeleton)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
#define sqskIOSaveFile_in_file_sqskSkeleton(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) (sqskIOSaveFile_in_file_sqskSkeleton)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#endif
#else
extern void sqskIOSaveFile_in_file_sqskSkeleton(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqskIOSaveFile_in_file_sqskSkeleton(sp, ...) (sqskIOSaveFile_in_file_sqskSkeleton)(__VA_ARGS__)
#endif
/* not converted yet: sqskSkeletonWriteText */
#ifdef XI_JUDGE32
#include "sqskSkeletonWriteText_1027c210.h"
#ifdef XI_STACK
#define sqskSkeletonWriteText(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (sqskSkeletonWriteText)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(xi_my + (sp)), (a16), (a17), (a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25))
#else
#define sqskSkeletonWriteText(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (sqskSkeletonWriteText)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a16), (a17), (a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25))
#endif
#else
extern void sqskSkeletonWriteText(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqskSkeletonWriteText(sp, ...) (sqskSkeletonWriteText)(__VA_ARGS__)
#endif
/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
/* not converted yet: mdlview_printf_to_output */
#ifdef XI_JUDGE32
#include "mdlview_printf_to_output_10291220.h"
#ifdef XI_STACK
#define mdlview_printf_to_output(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16) ((uintptr_t)(uint32_t)(mdlview_printf_to_output)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define mdlview_printf_to_output(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16) ((uintptr_t)(uint32_t)(mdlview_printf_to_output)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t mdlview_printf_to_output(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define mdlview_printf_to_output(sp, ...) (mdlview_printf_to_output)(__VA_ARGS__)
#endif
/* not converted yet: sqSQOWriteHeader */
#ifdef XI_JUDGE32
#include "sqSQOWriteHeader_1029cd60.h"
#ifdef XI_STACK
#define sqSQOWriteHeader(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, ...) ((uintptr_t)(uint32_t)(sqSQOWriteHeader)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define sqSQOWriteHeader(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, ...) ((uintptr_t)(uint32_t)(sqSQOWriteHeader)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t sqSQOWriteHeader(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sqSQOWriteHeader(sp, ...) (sqSQOWriteHeader)(__VA_ARGS__)
#endif
void sqskIOSaveFile(uint32_t pnx_entry, void *self, struct o_102b0b90_2 *arg1, uintptr_t arg2, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t machine_ebx, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b0ba2;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b0bab;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b0bbf;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b0bca;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b0bd1;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b0bde;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b0be5;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b0bf9;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b0c04;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b0c0a;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b0c11;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b0c1b;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b0c2f;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b0c3a;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b0c43;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b0c4a;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b0c55;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b0c5a;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b0c63;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b0c6a;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b0c6f;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b0c78;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = mdlview_printf_to_output(-24, 0x0u, (uintptr_t)self, arg2, (uintptr_t)(&g_10361d24), in_af, in_cf, in_df, (*out_eax), (*out_edi), in_of, in_pf, in_sf, in_zf, (*out_edi), out_ecx, &pnx_callee_edi);
    t2 = ((uintptr_t *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
E_102b0ba2:;
    if (eax != 0)
    {
        esi = eax;
        goto L_102b0bd1;
    }
E_102b0bab:;
    *out_ebx = arg2;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103bf824);
        t4 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_102b0bbf:;
    *out_ebx = arg2;
    {
        l_1c.f_0 = arg2;
        sq_debug_printf(-36, (uintptr_t)(&g_103b99c8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b99c8));
    }
E_102b0bca:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102b0bd1:;
E_102b0bd1:;
    *out_edx = (uint32_t)edx;
    t7 = arg1->f_0;
    {
        l_10.f_0 = (uint32_t)t7;
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        t8 = sqSQOWriteHeader(-24, 0x0u, (uintptr_t)((void *)ecx), in_df, t7, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_esi), esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, esi);
    }
    t9 = ((uintptr_t *)(*out_ecx));
    t10 = (*out_edx);
    eax = t8;
    ecx = (uintptr_t)t9;
    edx = t10;
E_102b0bde:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_102b0c11;
    }
E_102b0be5:;
    *out_ebx = arg2;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103bf824);
        t11 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_102b0bf9:;
    *out_ebx = arg2;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_1c.f_0 = arg2;
        t14 = sq_debug_printf(-36, (uintptr_t)(&g_103b99b4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b99b4));
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_102b0c04:;
    *out_edi = (uintptr_t)arg1;
    {
        l_20.f_0 = (uintptr_t)(&g_103b99b4);
        l_1c.f_0 = arg2;
        (XI_AT(-40) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
E_102b0c0a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102b0c11:;
E_102b0c11:;
    if (arg1->f_0 == 0xb0001u)
    {
        ebx = arg1->f_0;
        goto L_102b0c4a;
    }
    ebx = arg1->f_0;
E_102b0c1b:;
    *out_ebx = (uint32_t)ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103bf824);
        t17 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
E_102b0c2f:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_1c.f_0 = ebx;
        t20 = sq_debug_printf(-36, (uintptr_t)(&g_103bf8bc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf8bc));
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_102b0c3a:;
    *out_edi = (uintptr_t)arg1;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        (XI_AT(-20) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
E_102b0c43:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102b0c4a:;
E_102b0c4a:;
    if (g_103bf820 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_103bf820;
        loc_10 = esi;
        goto L_102b0c6a;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_103bf820;
E_102b0c55:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t23 = (sqskIOSaveFile_in_file_sqskSkeleton(-24, (uintptr_t)((void *)(*out_ecx)), 0u, 0u, in_df, (*out_eax), reg_ebp, (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_102b0c5a:;
    *out_edi = (uintptr_t)arg1;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        (XI_AT(-20) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
E_102b0c63:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102b0c6a:;
E_102b0c6a:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((uintptr_t *)ecx);
    *out_edx = edx;
    t26 = (sqskSkeletonWriteText(-24, 0x0u, (uintptr_t)((uintptr_t *)(*out_ecx)), (uintptr_t)arg1, loc_10, in_df, (*out_eax), reg_ebp, (*out_ebx), (uint32_t)(*out_edi), (*out_edx), (*out_esi), 0u, (*out_ebx), (uint32_t)(*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
E_102b0c6f:;
    *out_edi = (uintptr_t)arg1;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        (XI_AT(-20) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
E_102b0c78:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef sqskIOSaveFile_in_file_sqskSkeleton
#undef sqskSkeletonWriteText
#undef sq_debug_printf
#undef mdlview_printf_to_output
#undef sqSQOWriteHeader
#undef l_10
#undef l_14
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskIOSaveFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a17) sqskIOSaveFile(((a0) == 0x102b0ba2u ? 1u : (a0) == 0x102b0babu ? 2u : (a0) == 0x102b0bbfu ? 3u : (a0) == 0x102b0bcau ? 4u : (a0) == 0x102b0bd1u ? 5u : (a0) == 0x102b0bdeu ? 6u : (a0) == 0x102b0be5u ? 7u : (a0) == 0x102b0bf9u ? 8u : (a0) == 0x102b0c04u ? 9u : (a0) == 0x102b0c0au ? 10u : (a0) == 0x102b0c11u ? 11u : (a0) == 0x102b0c1bu ? 12u : (a0) == 0x102b0c2fu ? 13u : (a0) == 0x102b0c3au ? 14u : (a0) == 0x102b0c43u ? 15u : (a0) == 0x102b0c4au ? 16u : (a0) == 0x102b0c55u ? 17u : (a0) == 0x102b0c5au ? 18u : (a0) == 0x102b0c63u ? 19u : (a0) == 0x102b0c6au ? 20u : (a0) == 0x102b0c6fu ? 21u : (a0) == 0x102b0c78u ? 22u : 0u), (void *)(uintptr_t)(a1), (struct o_102b0b90_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
