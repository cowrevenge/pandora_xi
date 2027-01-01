/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b1a20 */
#define XI_TYPED
#include "sqinIOParseSkinText_102b1a20.h"
#include "SqinSkinAppend_Append_1029a3a0.h"
#include "SqinSkin_in_file_sqinSkin_a_1029a300.h"
#include "SqinSkin_in_file_sqinSkin_c_1029a080.h"
#include "fn_10311ef0_10311ef0.h"
#include "fn_103128b2_103128b2.h"
#include "fn_103129b8_103129b8.h"
#include "fn_10313922_10313922.h"
#include "fn_10313fa8_10313fa8.h"
#include "sqinClusterDestroy_102af600.h"
#include "sqinClusterNew_102af560.h"
#include "sqskSkeleton_GetNodeByIndex_1029a440.h"

/* not converted yet: sqMemPoolAlloc */
#ifdef XI_JUDGE32
#include "sqMemPoolAlloc_10275da0.h"
#ifdef XI_STACK
#define sqMemPoolAlloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(sqMemPoolAlloc)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define sqMemPoolAlloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(sqMemPoolAlloc)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t sqMemPoolAlloc(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemPoolAlloc(sp, ...) (sqMemPoolAlloc)(__VA_ARGS__)
#endif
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
/* not converted yet: SqinSkin_ResizeItemArray */
#ifdef XI_JUDGE32
#include "SqinSkin_ResizeItemArray_1029a350.h"
#ifdef XI_STACK
#define SqinSkin_ResizeItemArray(sp, a0, a1, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(SqinSkin_ResizeItemArray)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define SqinSkin_ResizeItemArray(sp, a0, a1, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(SqinSkin_ResizeItemArray)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t SqinSkin_ResizeItemArray(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define SqinSkin_ResizeItemArray(sp, ...) (SqinSkin_ResizeItemArray)(__VA_ARGS__)
#endif
/* not converted yet: sqinIOParseSkinText_in_file_sqinIO */
#ifdef XI_JUDGE32
#include "sqinIOParseSkinText_in_file_sqinIO_102b1fd0.h"
#ifdef XI_STACK
#define sqinIOParseSkinText_in_file_sqinIO(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(sqinIOParseSkinText_in_file_sqinIO)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#else
#define sqinIOParseSkinText_in_file_sqinIO(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(sqinIOParseSkinText_in_file_sqinIO)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#endif
#else
extern uintptr_t sqinIOParseSkinText_in_file_sqinIO(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqinIOParseSkinText_in_file_sqinIO(sp, ...) (sqinIOParseSkinText_in_file_sqinIO)(__VA_ARGS__)
#endif
/* not converted yet: fn_10313683 */
#ifdef XI_JUDGE32
#include "fn_10313683_10313683.h"
#ifdef XI_STACK
#define fn_10313683(sp, a0, a1, a2, a3, a4, a6, a7, ...) ((uintptr_t)(uint32_t)(fn_10313683)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define fn_10313683(sp, a0, a1, a2, a3, a4, a6, a7, ...) ((uintptr_t)(uint32_t)(fn_10313683)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t fn_10313683(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define fn_10313683(sp, ...) (fn_10313683)(__VA_ARGS__)
#endif
/* not converted yet: fn_10315210 */
#ifdef XI_JUDGE32
#include "fn_10315210_10315210.h"
#ifdef XI_STACK
#define fn_10315210(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(fn_10315210)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10315210(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(fn_10315210)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10315210(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_10315210(sp, ...) (fn_10315210)(__VA_ARGS__)
#endif
void sqinIOParseSkinText(uint32_t pnx_entry, void *self, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_458 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1112)))
#define l_454 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1108)))
#define l_450 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1104)))
#define l_44c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1100)))
#define l_448 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1096)))
#define l_444 (*(uintptr_t *)(uintptr_t)(xi_my + (-1092)))
#define l_440 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1088)))
#define l_43c (*(uintptr_t *)(uintptr_t)(xi_my + (-1084)))
#define l_438 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1080)))
#define l_434 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1076)))
#define l_430 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1072)))
#define l_42c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1068)))
#define l_428 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1064)))
#define l_424 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1060)))
#define l_420 (*(uintptr_t *)(uintptr_t)(xi_my + (-1056)))
#define l_41c (*(uint32_t *)(uintptr_t)(xi_my + (-1052)))
#define l_418 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1048)))
#define l_414 (*(float **)(uintptr_t)(xi_my + (-1044)))
#define l_410 (*(uintptr_t *)(uintptr_t)(xi_my + (-1040)))
#define l_40c (*(uintptr_t *)(uintptr_t)(xi_my + (-1036)))
#define l_408 (*(uintptr_t *)(uintptr_t)(xi_my + (-1032)))
#define l_404 (*(uintptr_t *)(uintptr_t)(xi_my + (-1028)))
#define l_400 ((uint8_t *)(uintptr_t)(xi_my + (-1024)))
#define l_200 ((uint8_t *)(uintptr_t)(xi_my + (-512)))
#define a_4 (*(struct o_1029a080_v4 **)(uintptr_t)(xi_my + (4)))
#else
    struct o_10010020_4 l_458;
    struct o_10010020_4 l_454;
    struct o_10010020_4 l_450;
    struct o_10010020_4 l_44c;
    struct o_10010020_4 l_448;
    uintptr_t l_444;
    struct o_10010020_4 l_440;
    uintptr_t l_43c;
    struct o_10010020_4 l_438;
    struct o_10010020_4 l_434;
    struct o_10010020_4 l_430;
    struct o_10010020_4 l_42c;
    struct o_10010020_4 l_428;
    struct o_10010020_4 l_424;
    uintptr_t l_420;
    uint32_t l_41c;
    struct o_100013c0_t3 l_418;
    float *l_414;
    uintptr_t l_410;
    uintptr_t l_40c;
    uintptr_t l_408;
    uintptr_t l_404;
    uint8_t l_400[512];
    uint8_t l_200[512];
    struct o_1029a080_v4 *a_4;
    a_4 = (struct o_1029a080_v4 *)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uintptr_t cf;
    double d75;
    double d82;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_404;
    uintptr_t loc_40c;
    uint32_t loc_418;
    uint32_t loc_41c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uint32_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uint32_t t12;
    uintptr_t t120;
    uint32_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uint32_t t128;
    uintptr_t t129;
    uintptr_t *t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uint32_t t135;
    uintptr_t t136;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uint32_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uint32_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t *t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t *t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t *t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uint32_t t52;
    uintptr_t t53;
    uint32_t t54;
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uint32_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uint32_t t60;
    uint32_t t61;
    uintptr_t t62;
    uintptr_t t63;
    void *t64;
    uintptr_t t65;
    uintptr_t t66;
    uint32_t t67;
    uintptr_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uintptr_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    float *t76;
    uint32_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uint32_t t80;
    uintptr_t t81;
    float *t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    struct o_102b0c90_16 *t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uint32_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uint32_t t99;
    double x0;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_430.f_0;
            in_esi = l_42c.f_0;
            in_ebp = l_428.f_0;
            *out_ebp = l_428.f_0;
            *out_edi = l_430.f_0;
            *out_esi = l_42c.f_0;
            goto E_102b1a36;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1a47;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1a59;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1a70;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1a7b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1a8f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1a9b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1aa3;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1aa5;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1ab5;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1ac4;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1add;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1ae8;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1aee;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40c = l_40c;
            goto E_102b1b00;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1b1a;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1b21;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1b34;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1b3f;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_418 = l_418.f_0;
            goto E_102b1b48;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_41c = l_41c;
            loc_418 = l_418.f_0;
            goto E_102b1b56;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1b6d;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1b78;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1b87;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1ba0;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1bab;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1bb1;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_404 = l_404;
            goto E_102b1bc2;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1bce;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1bd4;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1be2;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1bfb;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1c0f;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1c25;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1c32;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1c3d;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1c43;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1c51;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1c5d;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1c63;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1c6e;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1c7e;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1c90;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1c9d;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1ca8;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102b1cae;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1cc0;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1ccc;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102b1cd2;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1ce1;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1cf1;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1cf6;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1d2c;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1d47;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1d4c;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1d4e;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1d5f;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1d6d;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1d72;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1d7c;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1d7f;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1d96;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1d9d;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1da5;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_41c = l_41c;
            loc_418 = l_418.f_0;
            goto E_102b1db2;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1dc9;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1dd4;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40c = l_40c;
            goto E_102b1ddf;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1df3;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1e08;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1e15;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1e22;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1e30;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1e44;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1e59;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1e66;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1e73;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_404 = l_404;
            goto E_102b1e81;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1e95;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1eaa;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1eb7;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1ec4;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1ed2;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1ee6;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1efb;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1f08;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1f15;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1f23;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1f37;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1f50;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1f5d;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1f6a;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1f78;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1f8c;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1fa5;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1fb2;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1fbf;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1fc2;
        default:
            break;
    }
    l_424.f_0 = in_ebx;
    l_428.f_0 = in_ebp;
    l_42c.f_0 = in_esi;
    l_430.f_0 = in_edi;
    l_434.f_0 = 0x2cu;
    t1 = arg_0xc;
    l_438.f_0 = t1;
    *out_eax = t1;
    *out_edx = in_edx;
    {
        l_430.f_0 = in_edi;
        t2 = ((uint32_t)fn_10315210(-1084, 0x0u, (uintptr_t)self, t1, 0x2cu, (*out_eax), (*out_ebx), (*out_esi), (*out_ebx), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_102b1a36:;
    l_43c = (uintptr_t)(&l_410);
    l_440.f_0 = (uintptr_t)(&g_10352ff0);
    l_444 = (uint32_t)((uint32_t)eax + 1u);
    *out_ecx = (uintptr_t)(&l_410);
    {
        l_43c = (uintptr_t)(&l_410);
        ((uint32_t)fn_10313683(-1096, (*out_ecx), (uint32_t)eax + 1u, (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), out_ecx, out_edx, (uint32_t)eax + 1u, (uintptr_t)(&g_10352ff0)));
    }
    t4 = (uint32_t)(*out_ecx);
    ecx = t4;
E_102b1a47:;
    t5 = l_410;
    l_448.f_0 = t5;
    t6 = arg_0x4;
    l_44c.f_0 = t6;
    *out_eax = t6;
    {
        l_444 = l_444;
        t7 = ((uint32_t)SqinSkin_ResizeItemArray(-1104, t6, t5, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi)));
    }
    eax = t7;
E_102b1a59:;
    t8 = arg_0x8;
    l_450.f_0 = t8;
    l_454.f_0 = 0x200u;
    l_458.f_0 = (uintptr_t)(l_400);
    *out_eax = eax;
    *out_ecx = t8;
    {
        l_44c.f_0 = l_44c.f_0;
        t9 = (XI_AT(-1116) fn_10313fa8((struct x_menu_conf1 *)(l_400), 0x200u, (struct o_10313f6c_0 *)t8, (*out_eax), (*out_ebp), (*out_ecx), (uintptr_t)(l_400), out_ecx));
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_102b1a70:;
    if (eax == 0)
    {
        goto L_102b1fc2;
    }
    ebx = in_ebx;
L_102b1a7b:;
E_102b1a7b:;
    edi = (uintptr_t)(l_400);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if ((~((uint32_t)ecx)) == 1u)
    {
        goto L_102b1db2;
    }
    ecx = (~((uint32_t)ecx)) - 1u;
E_102b1a8f:;
    if (l_400[0] == 0xau)
    {
        goto L_102b1db2;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_400[0];
E_102b1a9b:;
    if (((uint8_t)eax) == 0x23u)
    {
        goto L_102b1db2;
    }
E_102b1aa3:;
    eax = 0u;
L_102b1aa5:;
E_102b1aa5:;
    t12 = l_400[(int32_t)((uint32_t)eax)];
    l_200[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t12);
    if (((uint8_t)t12) != 0u)
    {
        eax = (uint32_t)eax + 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t12;
        goto L_102b1aa5;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t12;
E_102b1ab5:;
    l_434.f_0 = (uintptr_t)(&g_103bfba0);
    l_438.f_0 = (uintptr_t)(l_400);
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(l_400);
    {
        l_430.f_0 = l_430.f_0;
        l_42c.f_0 = l_42c.f_0;
        t13 = ((uintptr_t *)(XI_AT(-1084) fn_103129b8((void *)ecx, (struct x_menu_conf1 *)(l_400), in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (uintptr_t)(&g_103bfba0), out_edx)));
    }
    eax = (uintptr_t)t13;
E_102b1ac4:;
    esi = (uintptr_t)((uintptr_t *)eax);
    edi = (uintptr_t)(&g_103bfb94);
    ecx = 0xcu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = ((struct o_1027ba20_v1563 *)esi)->f_0_1;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        edx = 0u;
        goto L_102b1db2;
    }
E_102b1add:;
    l_434.f_0 = (uintptr_t)(&g_103bfba0);
    l_438.f_0 = 0u;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_430.f_0 = l_430.f_0;
        l_42c.f_0 = l_42c.f_0;
        t14 = (uint32_t)(XI_AT(-1084) fn_103129b8((void *)ecx, 0, in_df, (*out_ebp), (*out_ebx), (*out_edi), 0u, (*out_esi), (uintptr_t)(&g_103bfba0), out_edx));
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_102b1ae8:;
    l_43c = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = ecx;
        t17 = (XI_AT(-1088) fn_103128b2(eax, out_ecx));
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
E_102b1aee:;
    l_40c = eax;
    if (((int32_t)eax) < 1)
    {
        ebp = eax;
        goto L_102b1ddf;
    }
    ebp = eax;
    loc_40c = eax;
E_102b1b00:;
    l_434.f_0 = (uintptr_t)(&g_103bfb8c);
    l_438.f_0 = (uintptr_t)(l_200);
    l_418.f_0 = 0x200u;
    *out_ecx = ecx;
    {
        l_430.f_0 = l_430.f_0;
        l_42c.f_0 = l_42c.f_0;
        l_428.f_0 = l_428.f_0;
        l_424.f_0 = l_424.f_0;
        l_420 = l_420;
        t20 = (uint32_t)(XI_AT(-1084) fn_10311ef0(0u, (struct x_menu_conf1 *)(l_200), (struct o_101cf110_v258 *)(&g_103bfb8c), (uintptr_t)(l_200), (struct x_menu_conf1 *)(*out_edi), edx, (struct x_menu_conf1 *)(*out_esi), (uintptr_t)(l_200), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_102b1b1a:;
    if (eax == 0)
    {
        loc_418 = l_418.f_0;
    }
    else
    {
    E_102b1b21:;
        l_434.f_0 = (uintptr_t)(&l_408);
        l_438.f_0 = (uintptr_t)(&g_10352ff0);
        l_43c = (uint32_t)((uint32_t)eax + 7u);
        *out_ecx = (uintptr_t)(&l_408);
        *out_edx = edx;
        {
            l_434.f_0 = (uintptr_t)(&l_408);
            ((uint32_t)fn_10313683(-1088, (*out_ecx), (uint32_t)eax + 7u, (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), out_ecx, out_edx, (uint32_t)eax + 7u, (uintptr_t)(&g_10352ff0)));
        }
        t23 = (uint32_t)(*out_ecx);
        t24 = (uint32_t)(*out_edx);
        ecx = t23;
        edx = t24;
    E_102b1b34:;
        if (((int32_t)l_408) <= 0)
        {
            loc_418 = l_418.f_0;
        }
        else
        {
            eax = l_408;
        E_102b1b3f:;
            l_418.f_0 = (uint32_t)((uint32_t)eax * 0xau);
            loc_418 = (uint32_t)eax * 0xau;
        }
    }
E_102b1b48:;
    l_41c = 0u;
    if (((int32_t)ebp) <= 0)
    {
        ebx = 0u;
        goto L_102b1db2;
    }
    ebx = 0u;
    loc_41c = 0u;
L_102b1b56:;
E_102b1b56:;
    t25 = arg_0x8;
    l_434.f_0 = t25;
    l_438.f_0 = 0x200u;
    l_43c = (uintptr_t)(l_400);
    *out_eax = (uintptr_t)(l_400);
    *out_ecx = ecx;
    {
        l_430.f_0 = l_430.f_0;
        t26 = (XI_AT(-1088) fn_10313fa8((struct x_menu_conf1 *)(l_400), 0x200u, (struct o_10313f6c_0 *)t25, (*out_eax), (*out_ebp), (*out_ecx), t25, out_ecx));
    }
    t27 = (uint32_t)(*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
E_102b1b6d:;
    if (eax == 0)
    {
        goto L_102b1e30;
    }
E_102b1b78:;
    l_434.f_0 = (uintptr_t)(&g_103bfba0);
    l_438.f_0 = (uintptr_t)(l_400);
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_430.f_0 = l_430.f_0;
        l_42c.f_0 = l_42c.f_0;
        t29 = ((uintptr_t *)(XI_AT(-1084) fn_103129b8((void *)(l_400), (struct x_menu_conf1 *)(l_400), in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (uintptr_t)(&g_103bfba0), out_edx)));
    }
    eax = (uintptr_t)t29;
E_102b1b87:;
    esi = (uintptr_t)((uintptr_t *)eax);
    edi = (uintptr_t)(&g_103bfb84);
    ecx = 6u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = ((struct o_1027ba20_v1563 *)esi)->f_0_1;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        edx = 0u;
        goto L_102b1da5;
    }
E_102b1ba0:;
    l_434.f_0 = (uintptr_t)(&g_103bfba0);
    l_438.f_0 = 0u;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_430.f_0 = l_430.f_0;
        l_42c.f_0 = l_42c.f_0;
        t30 = (uint32_t)(XI_AT(-1084) fn_103129b8((void *)ecx, 0, in_df, (*out_ebp), (*out_ebx), (*out_edi), 0u, (*out_esi), (uintptr_t)(&g_103bfba0), out_edx));
    }
    t31 = (*out_ecx);
    t32 = (uint32_t)(*out_edx);
    eax = t30;
    ecx = t31;
    edx = t32;
E_102b1bab:;
    l_43c = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = ecx;
        t33 = (XI_AT(-1088) fn_103128b2(eax, out_ecx));
    }
    t34 = (*out_ecx);
    t35 = (*out_edx);
    eax = t33;
    ecx = t34;
    edx = t35;
E_102b1bb1:;
    l_404 = eax;
    if (((int32_t)eax) < 0)
    {
        esi = eax;
        goto L_102b1e81;
    }
    loc_404 = eax;
E_102b1bc2:;
    l_434.f_0 = (uintptr_t)(&g_103bfba0);
    l_438.f_0 = 0u;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_430.f_0 = l_430.f_0;
        l_42c.f_0 = l_42c.f_0;
        t36 = (uint32_t)(XI_AT(-1084) fn_103129b8((void *)ecx, 0, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (uintptr_t)(&g_103bfba0), out_edx));
    }
    t37 = (*out_ecx);
    t38 = (uint32_t)(*out_edx);
    eax = t36;
    ecx = t37;
    edx = t38;
E_102b1bce:;
    l_43c = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = ecx;
        t39 = (XI_AT(-1088) fn_103128b2(eax, out_ecx));
    }
    t40 = (*out_ecx);
    t41 = (*out_edx);
    eax = t39;
    ecx = t40;
    edx = t41;
E_102b1bd4:;
    if (((int32_t)eax) < 1)
    {
        esi = eax;
        goto L_102b1ed2;
    }
    esi = eax;
E_102b1be2:;
    l_434.f_0 = 0x2b1u;
    l_438.f_0 = (uintptr_t)(&g_103bf904);
    l_43c = (uint32_t)((uint32_t)esi * 4u);
    l_440.f_0 = 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_430.f_0 = l_430.f_0;
        l_42c.f_0 = l_42c.f_0;
        l_428.f_0 = l_428.f_0;
        l_424.f_0 = l_424.f_0;
        l_420 = l_420;
        pnx_callee_eax = (*out_eax);
        t42 = ((uintptr_t *)sqMemPoolAlloc(-1092, 0x0u, 0x2b1u, 1u, (uint32_t)esi * 4u, (uintptr_t)(&g_103bf904), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t43 = (*out_ecx);
    t44 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t42;
    ecx = t43;
    edx = t44;
    edi = (uint32_t)esi * 4u;
E_102b1bfb:;
    l_444 = 0x2b2u;
    l_448.f_0 = (uintptr_t)(&g_103bf904);
    l_44c.f_0 = edi;
    l_450.f_0 = 1u;
    *out_eax = (uintptr_t)((uintptr_t *)eax);
    *out_edx = edx;
    {
        l_440.f_0 = l_440.f_0;
        l_43c = l_43c;
        l_438.f_0 = l_438.f_0;
        l_434.f_0 = l_434.f_0;
        l_430.f_0 = l_430.f_0;
        pnx_callee_eax = (*out_eax);
        t45 = ((uintptr_t *)sqMemPoolAlloc(-1108, 0x0u, 0x2b2u, 1u, edi, (uintptr_t)(&g_103bf904), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t46 = (uint32_t)(*out_edx);
    edx = t46;
    ebx = (uintptr_t)((uintptr_t *)eax);
    eax = (uintptr_t)t45;
E_102b1c0f:;
    l_414 = (float *)((uintptr_t *)eax);
    t47 = l_418.f_0;
    l_454.f_0 = t47;
    t48 = arg_0x8;
    l_458.f_0 = t48;
    *out_eax = t47;
    *out_edx = edx;
    {
        l_450.f_0 = l_450.f_0;
        l_44c.f_0 = l_44c.f_0;
        t49 = ((uint32_t)sqinIOParseSkinText_in_file_sqinIO(-1116, 0x0u, t48, t48, t47, in_af, in_cf, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t50 = (*out_ecx);
    t51 = (uint32_t)(*out_edx);
    eax = t49;
    ecx = t50;
    edx = t51;
E_102b1c25:;
    if (eax == 0)
    {
        goto L_102b1f23;
    }
    ebp = eax;
E_102b1c32:;
    l_434.f_0 = (uintptr_t)(&g_103bfba0);
    l_438.f_0 = ebp;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_430.f_0 = l_430.f_0;
        l_42c.f_0 = l_42c.f_0;
        t52 = (uint32_t)(XI_AT(-1084) fn_103129b8((void *)ecx, (struct x_menu_conf1 *)ebp, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (uintptr_t)(&g_103bfba0), out_edx));
    }
    t53 = (*out_ecx);
    t54 = (uint32_t)(*out_edx);
    eax = t52;
    ecx = t53;
    edx = t54;
E_102b1c3d:;
    l_43c = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = ecx;
        t55 = (uint32_t)(XI_AT(-1088) fn_103128b2(eax, out_ecx));
    }
    t56 = (*out_ecx);
    t57 = (*out_edx);
    eax = t55;
    ecx = t56;
    edx = t57;
E_102b1c43:;
    ((uintptr_t *)ebx)[0] = eax;
    if (((int32_t)esi) <= 1)
    {
        goto L_102b1c6e;
    }
    edi = 1u;
L_102b1c51:;
E_102b1c51:;
    l_434.f_0 = (uintptr_t)(&g_103bfba0);
    l_438.f_0 = 0u;
    *out_ebx = (uintptr_t)((uintptr_t *)ebx);
    *out_eax = eax;
    {
        l_430.f_0 = l_430.f_0;
        l_42c.f_0 = l_42c.f_0;
        t58 = (uint32_t)(XI_AT(-1084) fn_103129b8((void *)ecx, 0, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (uintptr_t)(&g_103bfba0), out_edx));
    }
    t59 = (*out_ecx);
    t60 = (uint32_t)(*out_edx);
    eax = t58;
    ecx = t59;
    edx = t60;
E_102b1c5d:;
    l_43c = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = ecx;
        t61 = (uint32_t)(XI_AT(-1088) fn_103128b2(eax, out_ecx));
    }
    t62 = (*out_ecx);
    t63 = (*out_edx);
    eax = t61;
    ecx = t62;
    edx = t63;
E_102b1c63:;
    ((uintptr_t *)ebx)[(int32_t)((uint32_t)edi)] = eax;
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)esi))
    {
        edi = (uint32_t)edi + 1u;
        goto L_102b1c51;
    }
L_102b1c6e:;
E_102b1c6e:;
    l_434.f_0 = 0x2b9u;
    l_438.f_0 = (uintptr_t)(&g_103bf904);
    l_43c = ebp;
    *out_ecx = ecx;
    ((uint32_t)sqMemFree(-1088, ebp, (uintptr_t)(&g_103bf904), 0x2b9u, in_df, &pnx_callee_eax, out_ecx, out_edx));
    t64 = ((void *)(*out_ecx));
    ecx = (uintptr_t)t64;
E_102b1c7e:;
    t65 = l_418.f_0;
    l_440.f_0 = t65;
    t66 = arg_0x8;
    l_444 = t66;
    *out_eax = t66;
    *out_edx = t65;
    {
        l_43c = l_43c;
        l_438.f_0 = l_438.f_0;
        t67 = ((uint32_t)sqinIOParseSkinText_in_file_sqinIO(-1096, 0x0u, (uintptr_t)((void *)ecx), t66, t65, in_af, in_cf, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t68 = (*out_ecx);
    t69 = (uint32_t)(*out_edx);
    eax = t67;
    ecx = t68;
    edx = t69;
E_102b1c90:;
    if (eax == 0)
    {
        goto L_102b1f78;
    }
    ebp = eax;
E_102b1c9d:;
    l_434.f_0 = (uintptr_t)(&g_103bfba0);
    l_438.f_0 = ebp;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_430.f_0 = l_430.f_0;
        l_42c.f_0 = l_42c.f_0;
        t70 = (uint32_t)(XI_AT(-1084) fn_103129b8((void *)ecx, (struct x_menu_conf1 *)ebp, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (uintptr_t)(&g_103bfba0), out_edx));
    }
    t71 = (*out_ecx);
    t72 = (uint32_t)(*out_edx);
    eax = t70;
    ecx = t71;
    edx = t72;
E_102b1ca8:;
    l_43c = eax;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_438.f_0 = l_438.f_0;
        l_434.f_0 = l_434.f_0;
        t73 = (uint32_t)(XI_AT(-1088) fn_10313922((void *)ecx, (struct x_menu_conf1 *)eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    }
    t74 = (uint32_t)(*out_edx);
    d75 = xi_fpop(pnx_st, pnx_top);
    eax = t73;
    edx = t74;
    x0 = d75;
E_102b1cae:;
    t76 = l_414;
    t76[0] = (float)((float)x0);
    if (((int32_t)esi) <= 1)
    {
        ecx = (uintptr_t)t76;
        goto L_102b1ce1;
    }
    ecx = (uintptr_t)t76;
    edi = 1u;
L_102b1cc0:;
E_102b1cc0:;
    l_434.f_0 = (uintptr_t)(&g_103bfba0);
    l_438.f_0 = 0u;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_430.f_0 = l_430.f_0;
        l_42c.f_0 = l_42c.f_0;
        t77 = (uint32_t)(XI_AT(-1084) fn_103129b8((void *)ecx, 0, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (uintptr_t)(&g_103bfba0), out_edx));
    }
    t78 = (*out_ecx);
    t79 = (*out_edx);
    eax = t77;
    ecx = t78;
    edx = t79;
E_102b1ccc:;
    l_43c = eax;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_438.f_0 = l_438.f_0;
        l_434.f_0 = l_434.f_0;
        t80 = (uint32_t)(XI_AT(-1088) fn_10313922((void *)ecx, (struct x_menu_conf1 *)eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    }
    t81 = (*out_ecx);
    d82 = xi_fpop(pnx_st, pnx_top);
    eax = t80;
    ecx = t81;
    x0 = d82;
E_102b1cd2:;
    t83 = l_414;
    t83[(int32_t)((uint32_t)edi)] = (float)((float)x0);
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)esi))
    {
        edx = (uintptr_t)t83;
        edi = (uint32_t)edi + 1u;
        goto L_102b1cc0;
    }
    edx = (uintptr_t)t83;
L_102b1ce1:;
E_102b1ce1:;
    l_434.f_0 = 0x2bfu;
    l_438.f_0 = (uintptr_t)(&g_103bf904);
    l_43c = ebp;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t84 = ((uint32_t)sqMemFree(-1088, ebp, (uintptr_t)(&g_103bf904), 0x2bfu, in_df, &pnx_callee_eax, out_ecx, out_edx));
    t85 = (uint32_t)(*out_ecx);
    t86 = (uint32_t)(*out_edx);
    eax = t84;
    ecx = t85;
    edx = t86;
E_102b1cf1:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t87 = ((XI_AT(-1088) sqinClusterNew((*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_102b0c90_16 *)pnx_callee_eax));
    }
    eax = (uintptr_t)t87;
E_102b1cf6:;
    l_420 = (uintptr_t)((struct o_102b1a20_v1824 *)eax);
    t88 = (uintptr_t)l_414;
    ((struct o_102b1a20_v1824 *)eax)->f_50 = esi;
    ((struct o_102b1a20_v1829 *)l_420)->a_0[12] = ebx;
    ((struct o_102b1a20_v1829 *)l_420)->a_0[14] = t88;
    t89 = l_420;
    t90 = l_404;
    ((struct o_102b1a20_v1829 *)t89)->a_0[15] = 0u;
    l_440.f_0 = t90;
    t91 = arg_0x4;
    l_444 = t91;
    *out_eax = t89;
    *out_edx = t91;
    {
        pnx_callee_eax = (*out_eax);
        t92 = (sqskSkeleton_GetNodeByIndex((struct o_1029a440_0 *)t91, t90, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t93 = (*out_edx);
    eax = t92;
    edx = t93;
E_102b1d2c:;
    ((struct o_102b1a20_v1829 *)l_420)->f_9c = eax;
    if (((struct o_102b1a20_v1829 *)l_420)->f_9c == 0)
    {
        ecx = l_420;
    E_102b1d4c:;
        eax = 0u;
    }
    else
    {
        eax = ((struct o_102b1a20_v1829 *)l_420)->f_9c;
        ecx = l_420;
    E_102b1d47:;
        eax = (uint32_t)eax + 0x24u;
    }
E_102b1d4e:;
    ((struct o_102b1a20_v1845 *)ecx)->f_58 = eax;
    if (((struct o_102b1a20_v1829 *)l_420)->f_9c == 0)
    {
        ecx = ((struct o_102b1a20_v1829 *)l_420)->f_9c;
    E_102b1d72:;
        l_434.f_0 = (uintptr_t)(&l_420);
        *out_eax = (uintptr_t)(&l_420);
        {
            l_430.f_0 = l_430.f_0;
            l_42c.f_0 = l_42c.f_0;
            pnx_callee_eax = (*out_eax);
            t96 = ((XI_AT(-1080) sqinClusterDestroy((struct o_10004ed0_0 *)(&l_420), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        eax = t96;
    E_102b1d7c:;
    }
    else
    {
        eax = l_420;
        ecx = ((struct o_102b1a20_v1829 *)l_420)->f_9c;
    E_102b1d5f:;
        l_434.f_0 = eax;
        t94 = arg_0x4;
        l_438.f_0 = t94;
        {
            l_430.f_0 = l_430.f_0;
            l_42c.f_0 = l_42c.f_0;
            l_428.f_0 = l_428.f_0;
            pnx_callee_eax = eax;
            t95 = ((XI_AT(-1084) SqinSkinAppend_Append((struct o_1029a3a0_0 *)t94, eax, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        eax = t95;
    E_102b1d6d:;
    }
E_102b1d7f:;
    t97 = arg_0x8;
    l_434.f_0 = t97;
    l_438.f_0 = 0x200u;
    l_43c = (uintptr_t)(l_400);
    *out_eax = eax;
    *out_ecx = t97;
    {
        l_430.f_0 = l_430.f_0;
        t98 = (XI_AT(-1088) fn_10313fa8((struct x_menu_conf1 *)(l_400), 0x200u, (struct o_10313f6c_0 *)t97, (*out_eax), (*out_ebp), (*out_ecx), (uintptr_t)(l_400), out_ecx));
    }
    t99 = (uint32_t)(*out_ecx);
    t100 = (*out_edx);
    eax = t98;
    ecx = t99;
    edx = t100;
E_102b1d96:;
    if (eax == 0)
    {
        goto L_102b1db2;
    }
E_102b1d9d:;
    ebx = l_41c;
    ebp = l_40c;
L_102b1da5:;
E_102b1da5:;
    l_41c = (uint32_t)((uint32_t)ebx + 1u);
    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)ebp))
    {
        loc_418 = l_418.f_0;
        loc_41c = (uint32_t)ebx + 1u;
        ebx = (uint32_t)ebx + 1u;
        goto L_102b1b56;
    }
    ebx = (uint32_t)ebx + 1u;
L_102b1db2:;
E_102b1db2:;
    t143 = arg_0x8;
    l_434.f_0 = t143;
    l_438.f_0 = 0x200u;
    l_43c = (uintptr_t)(l_400);
    *out_eax = t143;
    *out_ecx = (uintptr_t)(l_400);
    {
        l_430.f_0 = l_430.f_0;
        t144 = (XI_AT(-1088) fn_10313fa8((struct x_menu_conf1 *)(l_400), 0x200u, (struct o_10313f6c_0 *)t143, (*out_eax), (*out_ebp), (*out_ecx), edx, out_ecx));
    }
    t145 = (*out_ecx);
    t146 = (*out_edx);
    eax = t144;
    ecx = t145;
    edx = t146;
E_102b1dc9:;
    if (eax != 0)
    {
        goto L_102b1a7b;
    }
E_102b1dd4:;
    *out_ebx = l_424.f_0;
    *out_esi = l_42c.f_0;
    *out_edi = l_430.f_0;
    *out_ebp = l_428.f_0;
    return;
L_102b1ddf:;
E_102b1ddf:;
    l_434.f_0 = 0x299u;
    l_438.f_0 = (uintptr_t)(&g_103bf904);
    l_43c = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_438.f_0 = (uintptr_t)(&g_103bf904);
        t136 = sq_debug_printf(-1088, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t137 = (*out_ecx);
    eax = t136;
    ecx = t137;
E_102b1df3:;
    l_440.f_0 = ebp;
    l_444 = (uintptr_t)(&g_103bfb6c);
    l_448.f_0 = (uintptr_t)(l_400);
    l_44c.f_0 = (uintptr_t)(&g_103b42fc);
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(l_400);
    {
        l_448.f_0 = (uintptr_t)(l_400);
        sq_debug_printf(-1104, (uintptr_t)(&g_103b42fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b42fc));
    }
    t138 = (*out_ecx);
    t139 = (*out_edx);
    ecx = t138;
    edx = t139;
E_102b1e08:;
    t140 = arg_0x4;
    l_450.f_0 = t140;
    *out_eax = t140;
    *out_edx = edx;
    {
        l_44c.f_0 = l_44c.f_0;
        l_448.f_0 = l_448.f_0;
        l_444 = l_444;
        l_440.f_0 = l_440.f_0;
        t141 = (XI_AT(-1108) SqinSkin_in_file_sqinSkin_a((struct o_1029a300_0 *)t140, (*out_edx), out_ecx, out_edx, (*out_eax)));
    }
    t142 = (uint32_t)(*out_edx);
    eax = t141;
    edx = t142;
E_102b1e15:;
    l_454.f_0 = (uintptr_t)(&a_4);
    {
        l_450.f_0 = l_450.f_0;
        l_44c.f_0 = l_44c.f_0;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-1112) SqinSkin_in_file_sqinSkin_c(&a_4, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
E_102b1e22:;
    *out_ebx = l_424.f_0;
    *out_esi = l_42c.f_0;
    *out_edi = l_430.f_0;
    *out_ebp = l_428.f_0;
    return;
L_102b1e30:;
E_102b1e30:;
    l_434.f_0 = 0x2a7u;
    l_438.f_0 = (uintptr_t)(&g_103bf904);
    l_43c = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_438.f_0 = (uintptr_t)(&g_103bf904);
        t129 = sq_debug_printf(-1088, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t130 = (*out_ecx);
    eax = t129;
    ecx = t130;
E_102b1e44:;
    l_440.f_0 = ebx;
    l_444 = (uintptr_t)(&g_103bfb50);
    l_448.f_0 = (uintptr_t)(l_400);
    l_44c.f_0 = (uintptr_t)(&g_103b42fc);
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(l_400);
    {
        l_448.f_0 = (uintptr_t)(l_400);
        sq_debug_printf(-1104, (uintptr_t)(&g_103b42fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b42fc));
    }
    t131 = (*out_ecx);
    t132 = (*out_edx);
    ecx = t131;
    edx = t132;
E_102b1e59:;
    t133 = arg_0x4;
    l_450.f_0 = t133;
    *out_eax = t133;
    *out_edx = edx;
    {
        l_44c.f_0 = l_44c.f_0;
        l_448.f_0 = l_448.f_0;
        l_444 = l_444;
        l_440.f_0 = l_440.f_0;
        t134 = (XI_AT(-1108) SqinSkin_in_file_sqinSkin_a((struct o_1029a300_0 *)t133, (*out_edx), out_ecx, out_edx, (*out_eax)));
    }
    t135 = (uint32_t)(*out_edx);
    eax = t134;
    edx = t135;
E_102b1e66:;
    l_454.f_0 = (uintptr_t)(&a_4);
    {
        l_450.f_0 = l_450.f_0;
        l_44c.f_0 = l_44c.f_0;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-1112) SqinSkin_in_file_sqinSkin_c(&a_4, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
E_102b1e73:;
    *out_ebx = l_424.f_0;
    *out_esi = l_42c.f_0;
    *out_edi = l_430.f_0;
    *out_ebp = l_428.f_0;
    return;
L_102b1e81:;
E_102b1e81:;
    l_434.f_0 = 0x2acu;
    l_438.f_0 = (uintptr_t)(&g_103bf904);
    l_43c = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_438.f_0 = (uintptr_t)(&g_103bf904);
        t122 = sq_debug_printf(-1088, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t123 = (*out_ecx);
    eax = t122;
    ecx = t123;
E_102b1e95:;
    l_440.f_0 = esi;
    l_444 = (uintptr_t)(&g_103bfb40);
    l_448.f_0 = (uintptr_t)(l_400);
    l_44c.f_0 = (uintptr_t)(&g_103b42fc);
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(l_400);
    {
        l_448.f_0 = (uintptr_t)(l_400);
        sq_debug_printf(-1104, (uintptr_t)(&g_103b42fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b42fc));
    }
    t124 = (*out_ecx);
    t125 = (*out_edx);
    ecx = t124;
    edx = t125;
E_102b1eaa:;
    t126 = arg_0x4;
    l_450.f_0 = t126;
    *out_eax = t126;
    *out_edx = edx;
    {
        l_44c.f_0 = l_44c.f_0;
        l_448.f_0 = l_448.f_0;
        l_444 = l_444;
        l_440.f_0 = l_440.f_0;
        t127 = (XI_AT(-1108) SqinSkin_in_file_sqinSkin_a((struct o_1029a300_0 *)t126, (*out_edx), out_ecx, out_edx, (*out_eax)));
    }
    t128 = (uint32_t)(*out_edx);
    eax = t127;
    edx = t128;
E_102b1eb7:;
    l_454.f_0 = (uintptr_t)(&a_4);
    {
        l_450.f_0 = l_450.f_0;
        l_44c.f_0 = l_44c.f_0;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-1112) SqinSkin_in_file_sqinSkin_c(&a_4, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
E_102b1ec4:;
    *out_ebx = l_424.f_0;
    *out_esi = l_42c.f_0;
    *out_edi = l_430.f_0;
    *out_ebp = l_428.f_0;
    return;
L_102b1ed2:;
E_102b1ed2:;
    l_434.f_0 = 0x2afu;
    l_438.f_0 = (uintptr_t)(&g_103bf904);
    l_43c = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_438.f_0 = (uintptr_t)(&g_103bf904);
        t115 = sq_debug_printf(-1088, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t116 = (*out_ecx);
    eax = t115;
    ecx = t116;
E_102b1ee6:;
    l_440.f_0 = esi;
    l_444 = (uintptr_t)(&g_103bfb2c);
    l_448.f_0 = (uintptr_t)(l_400);
    l_44c.f_0 = (uintptr_t)(&g_103b42fc);
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(l_400);
    {
        l_448.f_0 = (uintptr_t)(l_400);
        sq_debug_printf(-1104, (uintptr_t)(&g_103b42fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b42fc));
    }
    t117 = (*out_ecx);
    t118 = (*out_edx);
    ecx = t117;
    edx = t118;
E_102b1efb:;
    t119 = arg_0x4;
    l_450.f_0 = t119;
    *out_eax = t119;
    *out_edx = edx;
    {
        l_44c.f_0 = l_44c.f_0;
        l_448.f_0 = l_448.f_0;
        l_444 = l_444;
        l_440.f_0 = l_440.f_0;
        t120 = (XI_AT(-1108) SqinSkin_in_file_sqinSkin_a((struct o_1029a300_0 *)t119, (*out_edx), out_ecx, out_edx, (*out_eax)));
    }
    t121 = (uint32_t)(*out_edx);
    eax = t120;
    edx = t121;
E_102b1f08:;
    l_454.f_0 = (uintptr_t)(&a_4);
    {
        l_450.f_0 = l_450.f_0;
        l_44c.f_0 = l_44c.f_0;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-1112) SqinSkin_in_file_sqinSkin_c(&a_4, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
E_102b1f15:;
    *out_ebx = l_424.f_0;
    *out_esi = l_42c.f_0;
    *out_edi = l_430.f_0;
    *out_ebp = l_428.f_0;
    return;
L_102b1f23:;
E_102b1f23:;
    l_434.f_0 = 0x2b5u;
    l_438.f_0 = (uintptr_t)(&g_103bf904);
    l_43c = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_ecx = ecx;
    {
        l_438.f_0 = (uintptr_t)(&g_103bf904);
        sq_debug_printf(-1088, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t108 = (*out_ecx);
    ecx = t108;
E_102b1f37:;
    t109 = l_41c;
    l_440.f_0 = t109;
    l_444 = (uintptr_t)(&g_103bfb50);
    l_448.f_0 = (uintptr_t)(l_400);
    l_44c.f_0 = (uintptr_t)(&g_103b42fc);
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(l_400);
    *out_edx = t109;
    {
        l_448.f_0 = (uintptr_t)(l_400);
        t110 = sq_debug_printf(-1104, (uintptr_t)(&g_103b42fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b42fc));
    }
    t111 = (*out_edx);
    eax = t110;
    edx = t111;
E_102b1f50:;
    t112 = arg_0x4;
    l_450.f_0 = t112;
    *out_eax = eax;
    *out_ecx = t112;
    {
        l_44c.f_0 = l_44c.f_0;
        l_448.f_0 = l_448.f_0;
        l_444 = l_444;
        l_440.f_0 = l_440.f_0;
        t113 = (XI_AT(-1108) SqinSkin_in_file_sqinSkin_a((struct o_1029a300_0 *)t112, (*out_edx), out_ecx, out_edx, (*out_eax)));
    }
    t114 = (*out_ecx);
    eax = t113;
    ecx = t114;
E_102b1f5d:;
    l_454.f_0 = (uintptr_t)(&a_4);
    {
        l_450.f_0 = l_450.f_0;
        l_44c.f_0 = l_44c.f_0;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-1112) SqinSkin_in_file_sqinSkin_c(&a_4, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
E_102b1f6a:;
    *out_ebx = l_424.f_0;
    *out_esi = l_42c.f_0;
    *out_edi = l_430.f_0;
    *out_ebp = l_428.f_0;
    return;
L_102b1f78:;
E_102b1f78:;
    l_434.f_0 = 0x2bbu;
    l_438.f_0 = (uintptr_t)(&g_103bf904);
    l_43c = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_edx = edx;
    {
        l_438.f_0 = (uintptr_t)(&g_103bf904);
        sq_debug_printf(-1088, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t101 = (*out_edx);
    edx = t101;
E_102b1f8c:;
    t102 = l_41c;
    l_440.f_0 = t102;
    l_444 = (uintptr_t)(&g_103bfb50);
    l_448.f_0 = (uintptr_t)(l_400);
    l_44c.f_0 = (uintptr_t)(&g_103b42fc);
    *out_ebx = ebx;
    *out_eax = t102;
    *out_ecx = (uintptr_t)(l_400);
    {
        l_448.f_0 = (uintptr_t)(l_400);
        t103 = sq_debug_printf(-1104, (uintptr_t)(&g_103b42fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b42fc));
    }
    t104 = (*out_ecx);
    eax = t103;
    ecx = t104;
E_102b1fa5:;
    t105 = arg_0x4;
    l_450.f_0 = t105;
    *out_ecx = ecx;
    *out_edx = t105;
    {
        l_44c.f_0 = l_44c.f_0;
        l_448.f_0 = l_448.f_0;
        l_444 = l_444;
        l_440.f_0 = l_440.f_0;
        (XI_AT(-1108) SqinSkin_in_file_sqinSkin_a((struct o_1029a300_0 *)t105, (*out_edx), out_ecx, out_edx, (*out_eax)));
    }
    t106 = (*out_ecx);
    t107 = (uint32_t)(*out_edx);
    ecx = t106;
    edx = t107;
E_102b1fb2:;
    l_454.f_0 = (uintptr_t)(&a_4);
    {
        l_450.f_0 = l_450.f_0;
        l_44c.f_0 = l_44c.f_0;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-1112) SqinSkin_in_file_sqinSkin_c(&a_4, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
E_102b1fbf:;
L_102b1fc2:;
E_102b1fc2:;
    *out_ebx = l_424.f_0;
    *out_esi = l_42c.f_0;
    *out_edi = l_430.f_0;
    *out_ebp = l_428.f_0;
    return;
}

#undef sqMemPoolAlloc
#undef sqMemFree
#undef sq_debug_printf
#undef SqinSkin_ResizeItemArray
#undef sqinIOParseSkinText_in_file_sqinIO
#undef fn_10313683
#undef fn_10315210
#undef a_4
#undef l_200
#undef l_400
#undef l_404
#undef l_408
#undef l_40c
#undef l_410
#undef l_414
#undef l_418
#undef l_41c
#undef l_420
#undef l_424
#undef l_428
#undef l_42c
#undef l_430
#undef l_434
#undef l_438
#undef l_43c
#undef l_440
#undef l_444
#undef l_448
#undef l_44c
#undef l_450
#undef l_454
#undef l_458

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinIOParseSkinText(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31) (XI_SP(a18) sqinIOParseSkinText(((a0) == 0x102b1a36u ? 1u : (a0) == 0x102b1a47u ? 2u : (a0) == 0x102b1a59u ? 3u : (a0) == 0x102b1a70u ? 4u : (a0) == 0x102b1a7bu ? 5u : (a0) == 0x102b1a8fu ? 6u : (a0) == 0x102b1a9bu ? 7u : (a0) == 0x102b1aa3u ? 8u : (a0) == 0x102b1aa5u ? 9u : (a0) == 0x102b1ab5u ? 10u : (a0) == 0x102b1ac4u ? 11u : (a0) == 0x102b1addu ? 12u : (a0) == 0x102b1ae8u ? 13u : (a0) == 0x102b1aeeu ? 14u : (a0) == 0x102b1b00u ? 15u : (a0) == 0x102b1b1au ? 16u : (a0) == 0x102b1b21u ? 17u : (a0) == 0x102b1b34u ? 18u : (a0) == 0x102b1b3fu ? 19u : (a0) == 0x102b1b48u ? 20u : (a0) == 0x102b1b56u ? 21u : (a0) == 0x102b1b6du ? 22u : (a0) == 0x102b1b78u ? 23u : (a0) == 0x102b1b87u ? 24u : (a0) == 0x102b1ba0u ? 25u : (a0) == 0x102b1babu ? 26u : (a0) == 0x102b1bb1u ? 27u : (a0) == 0x102b1bc2u ? 28u : (a0) == 0x102b1bceu ? 29u : (a0) == 0x102b1bd4u ? 30u : (a0) == 0x102b1be2u ? 31u : (a0) == 0x102b1bfbu ? 32u : (a0) == 0x102b1c0fu ? 33u : (a0) == 0x102b1c25u ? 34u : (a0) == 0x102b1c32u ? 35u : (a0) == 0x102b1c3du ? 36u : (a0) == 0x102b1c43u ? 37u : (a0) == 0x102b1c51u ? 38u : (a0) == 0x102b1c5du ? 39u : (a0) == 0x102b1c63u ? 40u : (a0) == 0x102b1c6eu ? 41u : (a0) == 0x102b1c7eu ? 42u : (a0) == 0x102b1c90u ? 43u : (a0) == 0x102b1c9du ? 44u : (a0) == 0x102b1ca8u ? 45u : (a0) == 0x102b1caeu ? 46u : (a0) == 0x102b1cc0u ? 47u : (a0) == 0x102b1cccu ? 48u : (a0) == 0x102b1cd2u ? 49u : (a0) == 0x102b1ce1u ? 50u : (a0) == 0x102b1cf1u ? 51u : (a0) == 0x102b1cf6u ? 52u : (a0) == 0x102b1d2cu ? 53u : (a0) == 0x102b1d47u ? 54u : (a0) == 0x102b1d4cu ? 55u : (a0) == 0x102b1d4eu ? 56u : (a0) == 0x102b1d5fu ? 57u : (a0) == 0x102b1d6du ? 58u : (a0) == 0x102b1d72u ? 59u : (a0) == 0x102b1d7cu ? 60u : (a0) == 0x102b1d7fu ? 61u : (a0) == 0x102b1d96u ? 62u : (a0) == 0x102b1d9du ? 63u : (a0) == 0x102b1da5u ? 64u : (a0) == 0x102b1db2u ? 65u : (a0) == 0x102b1dc9u ? 66u : (a0) == 0x102b1dd4u ? 67u : (a0) == 0x102b1ddfu ? 68u : (a0) == 0x102b1df3u ? 69u : (a0) == 0x102b1e08u ? 70u : (a0) == 0x102b1e15u ? 71u : (a0) == 0x102b1e22u ? 72u : (a0) == 0x102b1e30u ? 73u : (a0) == 0x102b1e44u ? 74u : (a0) == 0x102b1e59u ? 75u : (a0) == 0x102b1e66u ? 76u : (a0) == 0x102b1e73u ? 77u : (a0) == 0x102b1e81u ? 78u : (a0) == 0x102b1e95u ? 79u : (a0) == 0x102b1eaau ? 80u : (a0) == 0x102b1eb7u ? 81u : (a0) == 0x102b1ec4u ? 82u : (a0) == 0x102b1ed2u ? 83u : (a0) == 0x102b1ee6u ? 84u : (a0) == 0x102b1efbu ? 85u : (a0) == 0x102b1f08u ? 86u : (a0) == 0x102b1f15u ? 87u : (a0) == 0x102b1f23u ? 88u : (a0) == 0x102b1f37u ? 89u : (a0) == 0x102b1f50u ? 90u : (a0) == 0x102b1f5du ? 91u : (a0) == 0x102b1f6au ? 92u : (a0) == 0x102b1f78u ? 93u : (a0) == 0x102b1f8cu ? 94u : (a0) == 0x102b1fa5u ? 95u : (a0) == 0x102b1fb2u ? 96u : (a0) == 0x102b1fbfu ? 97u : (a0) == 0x102b1fc2u ? 98u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21), (a22), (a23), (a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30), (uintptr_t *)(uintptr_t)(a31)))
