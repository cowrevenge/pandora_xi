/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028c0e0 */
#define XI_TYPED
#include "sqmdIOSaveCommand_1028c0e0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "fn_10311f70_10311f70.h"
#include "sqmdIOWriteLooseShapes_1028d550.h"
#include "sqmdIOWriteSnap_1028d050.h"
#include "sqmdIOWriteSort_1028d2e0.h"
#include "sqmdIOWriteStatistics_1028c210.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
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
/* not converted yet: sqmdIOWriteTextures */
#ifdef XI_JUDGE32
#include "sqmdIOWriteTextures_1028c430.h"
#ifdef XI_STACK
#define sqmdIOWriteTextures(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (sqmdIOWriteTextures)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#else
#define sqmdIOWriteTextures(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (sqmdIOWriteTextures)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#endif
#else
extern void sqmdIOWriteTextures(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmdIOWriteTextures(sp, ...) (sqmdIOWriteTextures)(__VA_ARGS__)
#endif
/* not converted yet: sqmdIOWriteShaders */
#ifdef XI_JUDGE32
#include "sqmdIOWriteShaders_1028c560.h"
#ifdef XI_STACK
#define sqmdIOWriteShaders(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) (sqmdIOWriteShaders)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
#define sqmdIOWriteShaders(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) (sqmdIOWriteShaders)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#endif
#else
extern void sqmdIOWriteShaders(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmdIOWriteShaders(sp, ...) (sqmdIOWriteShaders)(__VA_ARGS__)
#endif
/* not converted yet: sqmdIOWriteSkeleton */
#ifdef XI_JUDGE32
#include "sqmdIOWriteSkeleton_1028cc00.h"
#ifdef XI_STACK
#define sqmdIOWriteSkeleton(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (sqmdIOWriteSkeleton)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
#define sqmdIOWriteSkeleton(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (sqmdIOWriteSkeleton)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#endif
#else
extern void sqmdIOWriteSkeleton(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmdIOWriteSkeleton(sp, ...) (sqmdIOWriteSkeleton)(__VA_ARGS__)
#endif
/* not converted yet: sqmdIOWriteSkeletonShapes */
#ifdef XI_JUDGE32
#include "sqmdIOWriteSkeletonShapes_1028d370.h"
#ifdef XI_STACK
#define sqmdIOWriteSkeletonShapes(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, ...) (sqmdIOWriteSkeletonShapes)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
#define sqmdIOWriteSkeletonShapes(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, ...) (sqmdIOWriteSkeletonShapes)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#endif
#else
extern void sqmdIOWriteSkeletonShapes(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sqmdIOWriteSkeletonShapes(sp, ...) (sqmdIOWriteSkeletonShapes)(__VA_ARGS__)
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
void sqmdIOSaveCommand(uint32_t pnx_entry, void *self, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_10001e70_v187 *machine_edi, struct o_1028c0e0_18 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-76)))
#define l_40 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_4c;
    struct o_10010020_4 l_40;
    struct o_10010020_4 l_3c;
    struct o_10010020_4 l_38;
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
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
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10001e70_v187 *t11;
    uint32_t t12;
    uintptr_t t13;
    void *t14;
    uintptr_t t15;
    uintptr_t t16;
    void *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    void *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    void *t26;
    uintptr_t t27;
    uintptr_t t28;
    void *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    void *t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            *out_ebp = l_8;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_1028c0f1;
        case 2:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_1028c121;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_1028c13b;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_1028c162;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_1028c169;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_1028c189;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_1028c198;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_1028c1e4;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_1028c1f7;
        default:
            break;
    }
    if (((struct o_1028c0e0_20 *)arg_0x4)->f_a8 & 1u)
    {
        esi = (uintptr_t)((struct o_1028c0e0_20 *)arg_0x4);
        goto L_1028c121;
    }
E_1028c0f1:;
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_18.f_0 = (uintptr_t)(&g_103b98f8);
        t1 = sq_debug_printf(-32, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    arg_0x8 = (uintptr_t)(&g_103b9a08);
    arg_0x4 = (uintptr_t)(&g_103b3b14);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t3;
    {
        *out_ecx = t2;
        *out_edx = t3;
        *out_eax = sq_debug_printf(0, arg_0x4, &pnx_callee_eax, out_ecx, out_edx, arg_0x4);
    }
    return;
L_1028c121:;
E_1028c121:;
    t4 = arg_0x8;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t5 = mdlview_printf_to_output(-28, 0x0u, (uintptr_t)self, t4, (uintptr_t)(&g_10361d24), in_af, in_cf, in_df, (*out_eax), (*out_edi), in_of, in_pf, in_sf, in_zf, (*out_edi), out_ecx, &pnx_callee_edi);
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    if (t5 != 0)
    {
        ecx = t6;
        edx = t7;
        ebx = t5;
        goto L_1028c162;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
    ebx = t5;
    ebp = t4;
E_1028c13b:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_18.f_0 = (uintptr_t)(&g_103b98f8);
        t8 = sq_debug_printf(-32, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_ebx = ebx;
    {
        l_20.f_0 = ebp;
        sq_debug_printf(-40, (uintptr_t)(&g_103b99e4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b99e4));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1028c162:;
E_1028c162:;
    if (((int32_t)((struct o_1028c0e0_v125 *)esi)->f_58) <= 0)
    {
        eax = ((struct o_1028c0e0_v125 *)esi)->f_58;
        edi = 0u;
    }
    else
    {
        eax = ((struct o_1028c0e0_v125 *)esi)->f_58;
    E_1028c169:;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        {
            l_10 = in_edi;
            pnx_callee_eax = (*out_eax);
            t11 = ((XI_AT(-36) SqMem_AllocZeroed(eax, 4u, (uintptr_t)(&g_103b98f8), 0x109u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10001e70_v187 *)pnx_callee_eax));
        }
        t12 = (uint32_t)(*out_edx);
        if (((int32_t)((struct o_10278010_v1249 *)esi)->f_58) <= 0)
        {
            eax = 0u;
            ecx = ((struct o_10278010_v1249 *)esi)->f_58;
            edx = t12;
            edi = (uintptr_t)t11;
            goto L_1028c198;
        }
        eax = 0u;
        edx = t12;
        edi = (uintptr_t)t11;
    L_1028c189:;
    E_1028c189:;
        ((uint32_t *)edi)[(int32_t)((uint32_t)eax)] = 0u;
        if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)((struct o_10278010_v1249 *)esi)->f_58))
        {
            eax = (uint32_t)eax + 1u;
            goto L_1028c189;
        }
        eax = (uint32_t)eax + 1u;
        ecx = ((struct o_10278010_v1249 *)esi)->f_58;
    }
L_1028c198:;
E_1028c198:;
    g_109a2794 = (uint8_t)0xffu;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t13 = ((XI_AT(-28) sqmdIOWriteStatistics(0u, ebx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (struct o_10279850_0 *)(*out_esi), (uintptr_t)((struct o_1028c0e0_v168 *)esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t14 = ((void *)(*out_ecx));
    t15 = (*out_edx);
    *out_ebx = ebx;
    *out_ecx = (uintptr_t)t14;
    {
        l_18.f_0 = (uintptr_t)((struct o_1028c0e0_v168 *)esi);
        l_14.f_0 = ebx;
        l_10 = in_edi;
        pnx_callee_eax = (*out_eax);
        t16 = (sqmdIOWriteTextures(-36, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)((struct o_1028c0e0_v168 *)esi), ebx, (*out_ebp), (*out_ebx), (*out_edi), t15, (*out_esi), (*out_ebp), (*out_ebx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t17 = ((void *)(*out_ecx));
    t18 = (*out_edx);
    *out_ecx = (uintptr_t)t17;
    t19 = (sqmdIOWriteShaders(-44, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)((struct o_1028c0e0_v168 *)esi), ebx, (*out_ebp), (*out_ebx), (*out_edi), t18, (*out_esi), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t20 = ((void *)(*out_ecx));
    t21 = (*out_edx);
    *out_ecx = (uintptr_t)t20;
    *out_edx = t21;
    {
        pnx_callee_eax = (*out_eax);
        t22 = (sqmdIOWriteSkeleton(-56, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)((struct o_1028c0e0_v168 *)esi), ebx, (uintptr_t)((struct o_10001e70_v187 *)edi), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_ebx), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    *out_ecx = t23;
    *out_edx = t24;
    {
        l_34.f_0 = (uintptr_t)((struct o_1028c0e0_v168 *)esi);
        l_30.f_0 = ebx;
        l_2c.f_0 = (uintptr_t)((struct o_10001e70_v187 *)edi);
        l_28.f_0 = (uintptr_t)((struct o_1028c0e0_v168 *)esi);
        pnx_callee_eax = (*out_eax);
        t25 = (sqmdIOWriteSkeletonShapes(-68, 0x0u, (uintptr_t)((struct o_1028c0e0_v168 *)esi), (uintptr_t)((struct o_10001e70_v187 *)edi), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)((struct o_1028c0e0_v168 *)esi), ebx, (uintptr_t)((struct o_10001e70_v187 *)edi)), pnx_callee_eax);
    }
    t26 = ((void *)(*out_ecx));
    t27 = (*out_edx);
    *out_edx = t27;
    {
        l_40.f_0 = (uintptr_t)((struct o_1028c0e0_v168 *)esi);
        l_3c.f_0 = ebx;
        l_38.f_0 = (uintptr_t)((struct o_10001e70_v187 *)edi);
        l_34.f_0 = (uintptr_t)((struct o_1028c0e0_v168 *)esi);
        l_30.f_0 = ebx;
        l_2c.f_0 = (uintptr_t)((struct o_10001e70_v187 *)edi);
        pnx_callee_eax = (*out_eax);
        t28 = ((XI_AT(-80) sqmdIOWriteLooseShapes(0u, t26, (uint32_t *)((struct o_10001e70_v187 *)edi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (struct o_1028d550_9 *)(*out_edi), (*out_esi), (uintptr_t)((struct o_1028c0e0_v168 *)esi), ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t29 = ((void *)(*out_ecx));
    t30 = (*out_edx);
    *out_ecx = (uintptr_t)t29;
    *out_edx = t30;
    {
        l_4c.f_0 = (uintptr_t)((struct o_1028c0e0_v168 *)esi);
        t31 = ((XI_AT(-88) sqmdIOWriteSnap(((void *)(*out_ecx)), (struct o_1028d050_1 *)((struct o_1028c0e0_v168 *)esi), ebx, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t32 = ((void *)(*out_ecx));
    t33 = (*out_edx);
    *out_ecx = (uintptr_t)t32;
    *out_edx = t33;
    {
        l_10 = in_edi;
        l_c = in_esi;
        l_8 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t34 = ((XI_AT(-28) sqmdIOWriteSort(0u, ((void *)(*out_ecx)), (struct o_1028d2e0_2 *)((struct o_1028c0e0_v168 *)esi), ebx, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (struct o_10019ee0_12 *)(*out_ebx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t35 = (*out_ecx);
    t36 = (*out_edx);
    if (((struct o_10001e70_v187 *)edi) == 0)
    {
        eax = t34;
        ecx = t35;
        edx = t36;
    }
    else
    {
        eax = t34;
        ecx = t35;
        edx = t36;
    E_1028c1e4:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t37 = ((uint32_t)sqMemFree(-32, edi, (uintptr_t)(&g_103b98f8), 0x124u, in_df, &pnx_callee_eax, out_ecx, out_edx));
        t38 = (*out_ecx);
        t39 = (uint32_t)(*out_edx);
        eax = t37;
        ecx = t38;
        edx = t39;
    }
E_1028c1f7:;
    *out_edi = edi;
    {
        l_10 = in_edi;
        l_c = in_esi;
        (XI_AT(-24) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)ebx, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef sqMemFree
#undef sq_debug_printf
#undef sqmdIOWriteTextures
#undef sqmdIOWriteShaders
#undef sqmdIOWriteSkeleton
#undef sqmdIOWriteSkeletonShapes
#undef mdlview_printf_to_output
#undef l_10
#undef l_14
#undef l_18
#undef l_20
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_4c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdIOSaveCommand(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) (XI_SP(a19) sqmdIOSaveCommand(((a0) == 0x1028c0f1u ? 1u : (a0) == 0x1028c121u ? 2u : (a0) == 0x1028c13bu ? 3u : (a0) == 0x1028c162u ? 4u : (a0) == 0x1028c169u ? 5u : (a0) == 0x1028c189u ? 6u : (a0) == 0x1028c198u ? 7u : (a0) == 0x1028c1e4u ? 8u : (a0) == 0x1028c1f7u ? 9u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (struct o_10001e70_v187 *)(uintptr_t)(a17), (struct o_1028c0e0_18 *)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28)))
