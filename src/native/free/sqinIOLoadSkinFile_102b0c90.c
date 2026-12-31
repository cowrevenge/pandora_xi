/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b0c90 */
#define XI_TYPED
#include "sqinIOLoadSkinFile_102b0c90.h"
#include "fn_10311f70_10311f70.h"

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
#define mdlview_printf_to_output(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, ...) (mdlview_printf_to_output)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define mdlview_printf_to_output(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, ...) (mdlview_printf_to_output)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void mdlview_printf_to_output(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define mdlview_printf_to_output(sp, ...) (mdlview_printf_to_output)(__VA_ARGS__)
#endif
/* not converted yet: sqIOReadItems */
#ifdef XI_JUDGE32
#include "sqIOReadItems_10292420.h"
#ifdef XI_STACK
#define sqIOReadItems(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(sqIOReadItems)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define sqIOReadItems(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(sqIOReadItems)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t sqIOReadItems(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqIOReadItems(sp, ...) (sqIOReadItems)(__VA_ARGS__)
#endif
/* not converted yet: sqinSkinNew */
#ifdef XI_JUDGE32
#include "sqinSkinNew_1029a000.h"
#ifdef XI_STACK
#define sqinSkinNew(sp, a0, a1, a2, a3, a5, a6, a7) (sqinSkinNew)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define sqinSkinNew(sp, a0, a1, a2, a3, a5, a6, a7) (sqinSkinNew)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void sqinSkinNew(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqinSkinNew(sp, ...) (sqinSkinNew)(__VA_ARGS__)
#endif
/* not converted yet: sqSQOReadHeader */
#ifdef XI_JUDGE32
#include "sqSQOReadHeader_1029cb00.h"
#ifdef XI_STACK
#define sqSQOReadHeader(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(sqSQOReadHeader)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define sqSQOReadHeader(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(sqSQOReadHeader)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t sqSQOReadHeader(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sqSQOReadHeader(sp, ...) (sqSQOReadHeader)(__VA_ARGS__)
#endif
/* not converted yet: sqinIOReadSkinBinary */
#ifdef XI_JUDGE32
#include "sqinIOReadSkinBinary_102b1710.h"
#ifdef XI_STACK
#define sqinIOReadSkinBinary(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, ...) (sqinIOReadSkinBinary)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
#define sqinIOReadSkinBinary(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, ...) (sqinIOReadSkinBinary)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#endif
#else
extern void sqinIOReadSkinBinary(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sqinIOReadSkinBinary(sp, ...) (sqinIOReadSkinBinary)(__VA_ARGS__)
#endif
/* not converted yet: sqinIOLoadSkinFile_step_sqIOReadItems */
#ifdef XI_JUDGE32
#include "sqinIOLoadSkinFile_step_sqIOReadItems_102b19d0.h"
#ifdef XI_STACK
#define sqinIOLoadSkinFile_step_sqIOReadItems(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(sqinIOLoadSkinFile_step_sqIOReadItems)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define sqinIOLoadSkinFile_step_sqIOReadItems(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(sqinIOLoadSkinFile_step_sqIOReadItems)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t sqinIOLoadSkinFile_step_sqIOReadItems(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqinIOLoadSkinFile_step_sqIOReadItems(sp, ...) (sqinIOLoadSkinFile_step_sqIOReadItems)(__VA_ARGS__)
#endif
uintptr_t sqinIOLoadSkinFile(uint32_t pnx_entry, void *self, uintptr_t arg2, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, struct o_1029aaa0_2 *machine_ebx, struct o_1029abf0_2 *machine_edi, struct o_102b0c90_16 *machine_esi, struct o_1029aaa0_2 *arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_2c;
    uintptr_t l_28;
    uintptr_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi = (uint32_t)in_edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    void *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_1029a000_v13 *t19;
    void *t2;
    void *t20;
    void *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_102b0c98;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_102b0c99;
        case 3:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_102b0cc0;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102b0cd7;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b0ce0;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b0cf1;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b0cfc;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102b0d08;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b0d10;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b0d21;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b0d2b;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102b0d37;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102b0d42;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102b0d49;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102b0d5a;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102b0d69;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b0d6f;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102b0d7b;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b0d85;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b0d8a;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b0d9e;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b0dac;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b0db9;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b0dc2;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b0dce;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b0dd6;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102b0ddf;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102b0deb;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102b0dfc;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102b0e0b;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102b0e14;
        default:
            break;
    }
E_102b0c90:;
    if (arg_0x4 != 0)
    {
        eax = (uintptr_t)arg_0x4;
        goto L_102b0c99;
    }
    eax = (uintptr_t)arg_0x4;
E_102b0c98:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_102b0c99:;
E_102b0c99:;
    arg_0x4 = ((struct o_1029aaa0_2 *)eax);
E_102b0cc0:;
    l_c = in_ebx;
    l_10 = in_esi;
    l_14 = in_edi;
    l_18 = (uintptr_t)(&g_1036bf68);
    l_1c = arg2;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = (uint32_t)((uint32_t)(mdlview_printf_to_output(-32, 0x0u, (uintptr_t)self, arg2, (uintptr_t)(&g_1036bf68), in_af, in_cf, in_df, eax, edi, in_of, in_pf, in_sf, in_zf, edi, out_ecx, &pnx_callee_edi, arg2, (uintptr_t)(&g_1036bf68)), 0u));
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
E_102b0cd7:;
    if (((struct o_102b0c90_16 *)eax) != 0)
    {
        esi = (uintptr_t)((struct o_102b0c90_16 *)eax);
        goto L_102b0d08;
    }
E_102b0ce0:;
    l_18 = 0x60u;
    l_1c = (uintptr_t)(&g_103bf904);
    l_20 = (uintptr_t)(&g_103b379c);
    *out_ebx = arg2;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = sq_debug_printf(-36, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_102b0cf1:;
    l_24 = arg2;
    l_28 = (uintptr_t)(&g_103bf8a0);
    *out_ebx = arg2;
    *out_eax = sq_debug_printf(-44, (uintptr_t)(&g_103bf8a0), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf8a0));
E_102b0cfc:;
    *out_ebx = l_c;
    *out_esi = l_10;
    *out_edi = l_14;
    return 0u;
L_102b0d08:;
E_102b0d08:;
    if (arg_0x4 != 0)
    {
        ebx = (uintptr_t)arg_0x4;
        goto L_102b0d37;
    }
    ebx = (uintptr_t)arg_0x4;
E_102b0d10:;
    l_18 = 0x64u;
    l_1c = (uintptr_t)(&g_103bf904);
    l_20 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = sq_debug_printf(-36, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_102b0d21:;
    l_24 = (uintptr_t)(&g_103bf8f4);
    *out_ebx = ebx;
    *out_eax = sq_debug_printf(-40, (uintptr_t)(&g_103bf8f4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf8f4));
E_102b0d2b:;
    *out_ebx = l_c;
    *out_esi = l_10;
    *out_edi = l_14;
    return 0u;
L_102b0d37:;
E_102b0d37:;
    l_18 = (uintptr_t)(&l_8);
    l_1c = esi;
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = edx;
    t10 = sqSQOReadHeader(-32, (uintptr_t)((void *)ecx), esi, (uintptr_t)(&l_8), eax, edx, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi, esi, (uintptr_t)(&l_8));
    t11 = ((void *)(*out_ecx));
    t12 = (*out_edx);
    eax = t10;
    ecx = (uintptr_t)t11;
    edx = t12;
E_102b0d42:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_102b0d7b;
    }
E_102b0d49:;
    l_18 = 0x68u;
    l_1c = (uintptr_t)(&g_103bf904);
    l_20 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t13 = sq_debug_printf(-36, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_102b0d5a:;
    l_24 = arg2;
    l_28 = (uintptr_t)(&g_103bf88c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = arg2;
    *out_edx = edx;
    t15 = sq_debug_printf(-44, (uintptr_t)(&g_103bf88c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf88c));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_102b0d69:;
    l_2c = esi;
    *out_edi = 0u;
    *out_eax = (XI_AT(-48) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, edi, edx, out_eax, out_ecx, &pnx_callee_edi, out_edx));
E_102b0d6f:;
    *out_ebx = l_c;
    *out_esi = l_10;
    *out_edi = l_14;
    return 0u;
L_102b0d7b:;
E_102b0d7b:;
    t18 = l_8;
    if (t18 != 0x150001u)
    {
        goto L_102b0deb;
    }
E_102b0d85:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t19 = (sqinSkinNew(-24, 0u, ebx, edi, esi, out_eax, out_ecx, out_edx), ((struct o_1029a000_v13 *)(*out_eax)));
    t20 = ((void *)(*out_ecx));
    eax = (uintptr_t)t19;
    ecx = (uintptr_t)t20;
E_102b0d8a:;
    l_18 = esi;
    l_1c = 1u;
    l_20 = 4u;
    l_24 = (uintptr_t)(&l_4);
    ((struct o_1029a000_v13 *)eax)->f_1c = ((struct o_1029aaa0_2 *)ebx);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uintptr_t)(&l_4);
    *out_eax = sqIOReadItems(-40, (uintptr_t)((void *)(*out_ecx)), l_18, l_24, l_20, l_1c, edi, edx, esi, out_eax, out_ecx, out_edx);
    t21 = ((void *)(*out_ecx));
    t22 = (*out_edx);
    ecx = (uintptr_t)t21;
    edx = t22;
    edi = (uintptr_t)((struct o_1029a000_v13 *)eax);
E_102b0d9e:;
    if (((uint32_t)l_4 & 0x10000u) == 0u)
    {
        eax = l_4;
        goto L_102b0dce;
    }
    eax = l_4;
E_102b0dac:;
    l_18 = (uint32_t)((uint32_t)eax & 0xfffeffffu);
    l_1c = esi;
    l_20 = edi;
    *out_eax = (uint32_t)eax & 0xfffeffffu;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t23 = (sqinIOReadSkinBinary(-36, (uintptr_t)((void *)(*out_ecx)), edi, esi, (uint32_t)eax & 0xfffeffffu, 0u, ebx, edi, edx, esi, (uint32_t)eax & 0xfffeffffu, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, edi, esi, (uint32_t)eax & 0xfffeffffu), (*out_eax));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_102b0db9:;
    l_18 = esi;
    *out_edi = edi;
    *out_eax = (XI_AT(-28) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, edi, edx, out_eax, out_ecx, &pnx_callee_edi, out_edx));
E_102b0dc2:;
    *out_ebx = l_c;
    *out_esi = l_10;
    *out_edi = l_14;
    return edi;
L_102b0dce:;
E_102b0dce:;
    l_18 = eax;
    l_1c = esi;
    l_20 = edi;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t26 = sqinIOLoadSkinFile_step_sqIOReadItems(-36, 0x0u, (uintptr_t)((void *)(*out_ecx)), edi, esi, eax, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, esi, edi, esi, eax, out_ecx, out_edx, &pnx_callee_esi);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
E_102b0dd6:;
    l_18 = esi;
    *out_edi = edi;
    *out_eax = (XI_AT(-28) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, edi, edx, out_eax, out_ecx, &pnx_callee_edi, out_edx));
E_102b0ddf:;
    *out_ebx = l_c;
    *out_esi = l_10;
    *out_edi = l_14;
    return edi;
L_102b0deb:;
E_102b0deb:;
    l_18 = 0x75u;
    l_1c = (uintptr_t)(&g_103bf904);
    l_20 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = edx;
    *out_eax = sq_debug_printf(-36, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    ecx = t29;
    edx = t30;
E_102b0dfc:;
    t31 = l_8;
    l_24 = t31;
    l_28 = (uintptr_t)(&g_103bf8dc);
    *out_ebx = ebx;
    *out_eax = t31;
    *out_ecx = ecx;
    *out_edx = edx;
    t32 = sq_debug_printf(-44, (uintptr_t)(&g_103bf8dc), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf8dc));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    eax = t32;
    ecx = t33;
    edx = t34;
E_102b0e0b:;
    l_18 = esi;
    *out_edi = 0u;
    *out_eax = (XI_AT(-28) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, edi, edx, out_eax, out_ecx, &pnx_callee_edi, out_edx));
E_102b0e14:;
    *out_ebx = l_c;
    *out_esi = l_10;
    *out_edi = l_14;
    return 0u;
    return eax;
}

#undef sq_debug_printf
#undef mdlview_printf_to_output
#undef sqIOReadItems
#undef sqinSkinNew
#undef sqSQOReadHeader
#undef sqinIOReadSkinBinary
#undef sqinIOLoadSkinFile_step_sqIOReadItems
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinIOLoadSkinFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a17) sqinIOLoadSkinFile(((a0) == 0x102b0c98u ? 1u : (a0) == 0x102b0c99u ? 2u : (a0) == 0x102b0cc0u ? 3u : (a0) == 0x102b0cd7u ? 4u : (a0) == 0x102b0ce0u ? 5u : (a0) == 0x102b0cf1u ? 6u : (a0) == 0x102b0cfcu ? 7u : (a0) == 0x102b0d08u ? 8u : (a0) == 0x102b0d10u ? 9u : (a0) == 0x102b0d21u ? 10u : (a0) == 0x102b0d2bu ? 11u : (a0) == 0x102b0d37u ? 12u : (a0) == 0x102b0d42u ? 13u : (a0) == 0x102b0d49u ? 14u : (a0) == 0x102b0d5au ? 15u : (a0) == 0x102b0d69u ? 16u : (a0) == 0x102b0d6fu ? 17u : (a0) == 0x102b0d7bu ? 18u : (a0) == 0x102b0d85u ? 19u : (a0) == 0x102b0d8au ? 20u : (a0) == 0x102b0d9eu ? 21u : (a0) == 0x102b0dacu ? 22u : (a0) == 0x102b0db9u ? 23u : (a0) == 0x102b0dc2u ? 24u : (a0) == 0x102b0dceu ? 25u : (a0) == 0x102b0dd6u ? 26u : (a0) == 0x102b0ddfu ? 27u : (a0) == 0x102b0debu ? 28u : (a0) == 0x102b0dfcu ? 29u : (a0) == 0x102b0e0bu ? 30u : (a0) == 0x102b0e14u ? 31u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (struct o_1029aaa0_2 *)(uintptr_t)(a14), (struct o_1029abf0_2 *)(uintptr_t)(a15), (struct o_102b0c90_16 *)(uintptr_t)(a16), (struct o_1029aaa0_2 *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
