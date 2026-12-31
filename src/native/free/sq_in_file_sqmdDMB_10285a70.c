/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10285a70 */
#define XI_TYPED
#include "sq_in_file_sqmdDMB_10285a70.h"
#include "fn_10311f70_10311f70.h"
#include "sq_in_file_sqmdDMB_inner_step_10285bf0.h"
#include "sqmdDMBHdrSave_10285c10.h"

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
/* not converted yet: sqmdDMBModelSave */
#ifdef XI_JUDGE32
#include "sqmdDMBModelSave_10285c80.h"
#ifdef XI_STACK
#define sqmdDMBModelSave(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(sqmdDMBModelSave)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define sqmdDMBModelSave(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(sqmdDMBModelSave)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t sqmdDMBModelSave(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmdDMBModelSave(sp, ...) (sqmdDMBModelSave)(__VA_ARGS__)
#endif
/* not converted yet: sq_in_file_sqmdDMB_step_GetItemKind3 */
#ifdef XI_JUDGE32
#include "sq_in_file_sqmdDMB_step_GetItemKind3_102879b0.h"
#ifdef XI_STACK
#define sq_in_file_sqmdDMB_step_GetItemKind3(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a21, a22, a23, a24, a25, a26, a27, a28) ((uintptr_t)(uint32_t)(sq_in_file_sqmdDMB_step_GetItemKind3)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28)))
#else
#define sq_in_file_sqmdDMB_step_GetItemKind3(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a21, a22, a23, a24, a25, a26, a27, a28) ((uintptr_t)(uint32_t)(sq_in_file_sqmdDMB_step_GetItemKind3)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28)))
#endif
#else
extern uintptr_t sq_in_file_sqmdDMB_step_GetItemKind3(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sq_in_file_sqmdDMB_step_GetItemKind3(sp, ...) (sq_in_file_sqmdDMB_step_GetItemKind3)(__VA_ARGS__)
#endif
/* not converted yet: sq_path_ends_with_slash */
#ifdef XI_JUDGE32
#include "sq_path_ends_with_slash_1028a2b0.h"
#ifdef XI_STACK
#define sq_path_ends_with_slash(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(sq_path_ends_with_slash)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define sq_path_ends_with_slash(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(sq_path_ends_with_slash)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t sq_path_ends_with_slash(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define sq_path_ends_with_slash(sp, ...) (sq_path_ends_with_slash)(__VA_ARGS__)
#endif
/* not converted yet: pathPrefix */
#ifdef XI_JUDGE32
#include "pathPrefix_1028a380.h"
#ifdef XI_STACK
#define pathPrefix(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26) ((uintptr_t)(uint32_t)(pathPrefix)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26)))
#else
#define pathPrefix(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26) ((uintptr_t)(uint32_t)(pathPrefix)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26)))
#endif
#else
extern uintptr_t pathPrefix(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define pathPrefix(sp, ...) (pathPrefix)(__VA_ARGS__)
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
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t sq_in_file_sqmdDMB(void *self, struct o_10285a70_1 *arg1, struct x_menu_conf1 *arg2, struct x_menu_conf1 *arg3, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_238 (*(uintptr_t *)(uintptr_t)(xi_my + (-568)))
#define l_234 (*(uintptr_t *)(uintptr_t)(xi_my + (-564)))
#define l_230 (*(uintptr_t *)(uintptr_t)(xi_my + (-560)))
#define l_22c (*(uintptr_t *)(uintptr_t)(xi_my + (-556)))
#define l_228 (*(uintptr_t *)(uintptr_t)(xi_my + (-552)))
#define l_224 (*(uintptr_t *)(uintptr_t)(xi_my + (-548)))
#define l_220 (*(uintptr_t *)(uintptr_t)(xi_my + (-544)))
#define l_21c (*(uint32_t *)(uintptr_t)(xi_my + (-540)))
#define l_218 (*(uint32_t *)(uintptr_t)(xi_my + (-536)))
#define l_214 (*(uint32_t *)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(struct x_KzFQuat *)(uintptr_t)(xi_my + (-528)))
#define l_200 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-512)))
#else
    uintptr_t l_238;
    uintptr_t l_234;
    uintptr_t l_230;
    uintptr_t l_22c;
    uintptr_t l_228;
    uintptr_t l_224;
    uintptr_t l_220;
    uint32_t l_21c;
    uint32_t l_218;
    uint32_t l_214;
    struct x_KzFQuat l_210;
    struct x_YmMcb l_200;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_220;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    void *t17;
    void *t18;
    uintptr_t t19;
    void *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct x_KzFQuat *t23;
    void *t24;
    uintptr_t t25;
    uint32_t t26;
    void *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    struct o_1026e480_v18 *t5;
    uint32_t t50;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_214 = in_ebx;
    l_218 = in_esi;
    l_21c = in_edi;
    l_220 = (uintptr_t)(&g_10361d24);
    l_224 = (uintptr_t)arg3;
    *out_edx = in_edx;
    t1 = (uint32_t)((uint32_t)(mdlview_printf_to_output(-552, 0x0u, (uintptr_t)self, (uintptr_t)arg3, (uintptr_t)(&g_10361d24), in_af, in_cf, in_df, eax, edi, in_of, in_pf, in_sf, in_zf, edi, out_ecx, &pnx_callee_edi, (uintptr_t)arg3, (uintptr_t)(&g_10361d24)), 0u));
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        ecx = (uintptr_t)t2;
        edx = t3;
        ebx = t1;
        goto L_10285aa0;
    }
    eax = t1;
    edx = t3;
    *out_edx = edx;
    return ((uint32_t)eax) & 0xffffff00u;
L_10285aa0:;
    l_220 = (uintptr_t)arg3;
    *out_edx = edx;
    t4 = pathPrefix(-548, 0x0u, (uintptr_t)((void *)ecx), (uintptr_t)arg3, in_cf, in_df, in_ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebp, ebx, edi, esi, (uintptr_t)arg3, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t5 = ((struct o_1026e480_v18 *)(*out_ecx));
    t6 = (*out_edx);
    l_224 = (uintptr_t)arg3;
    *out_ebx = ebx;
    *out_edx = t6;
    t7 = sq_path_ends_with_slash(-552, (uintptr_t)t5, in_df, eax, out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    l_220 = t7;
    if (t4 == 0)
    {
        edx = t9;
        edi = t7;
        loc_220 = t7;
        l_224 = (uintptr_t)(&g_103b7e98);
        l_228 = (uintptr_t)(&l_200);
        *out_ebx = ebx;
        *out_ecx = (uintptr_t)(&l_200);
        *out_edx = edx;
        *out_eax = ((uint32_t)fn_10312031(-560, 0x0u, (*out_ecx), (uintptr_t)(&l_200), (uintptr_t)(&g_103b7e98), in_ebp, edx, esi, esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_200), (uintptr_t)(&g_103b7e98)));
        t14 = (uint32_t)(*out_ecx);
        t15 = (uint32_t)(*out_edx);
        ecx = t14;
        edx = t15;
    }
    else
    {
        ecx = t8;
        edx = t9;
        esi = t4;
        edi = t7;
        loc_220 = t7;
        l_224 = esi;
        l_228 = (uintptr_t)(&g_103b7ecc);
        l_22c = (uintptr_t)(&l_200);
        *out_ebx = ebx;
        *out_ecx = ecx;
        *out_edx = edx;
        *out_eax = ((uint32_t)fn_10312031(-556, 0x0u, (*out_ecx), (uintptr_t)(&l_200), (uintptr_t)(&g_103b7ecc), in_ebp, edx, esi, esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_200), (uintptr_t)(&g_103b7ecc)));
        t10 = (uint32_t)(*out_ecx);
        t11 = (uint32_t)(*out_edx);
        l_230 = 0xaf8u;
        l_234 = (uintptr_t)(&g_103b7ea0);
        l_238 = esi;
        *out_ecx = t10;
        *out_edx = t11;
        *out_eax = ((uint32_t)sqMemFree(-572, esi, (uintptr_t)(&g_103b7ea0), 0xaf8u, 0u, out_eax, out_ecx, out_edx));
        t12 = (uint32_t)(*out_ecx);
        t13 = (uint32_t)(*out_edx);
        ecx = t12;
        edx = t13;
    }
    l_220 = 0xafeu;
    l_224 = (uintptr_t)(&g_103b7ea0);
    l_228 = edi;
    *out_ecx = (uint32_t)ecx;
    t16 = ((uint32_t)sqMemFree(-556, edi, (uintptr_t)(&g_103b7ea0), 0xafeu, 0u, out_eax, out_ecx, out_edx));
    t17 = ((void *)(*out_ecx));
    l_22c = (uintptr_t)(&g_10361d24);
    l_230 = (uintptr_t)(&l_200);
    *out_edx = (uintptr_t)(&l_200);
    t18 = (mdlview_printf_to_output(-564, 0x0u, (uintptr_t)t17, (uintptr_t)(&l_200), (uintptr_t)(&g_10361d24), in_af, in_cf, in_df, eax, edi, in_of, in_pf, in_sf, in_zf, edi, out_ecx, &pnx_callee_edi, (uintptr_t)(&l_200), (uintptr_t)(&g_10361d24)), (void *)0);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (t18 != 0)
    {
        edx = t20;
        esi = (uintptr_t)t18;
        goto L_10285b35;
    }
    ecx = t19;
    edx = t20;
    l_220 = (uintptr_t)(&l_200);
    l_224 = (uintptr_t)(&g_103b7e64);
    *out_eax = (uintptr_t)(&l_200);
    *out_edx = edx;
    t21 = sq_debug_printf(-552, (uintptr_t)(&g_103b7e64), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b7e64));
    t22 = (*out_edx);
    *out_ebx = l_214;
    *out_esi = l_218;
    *out_edi = l_21c;
    *out_edx = t22;
    return (uint32_t)t21 & 0xffffff00u;
L_10285b35:;
    l_220 = (uintptr_t)(&l_210);
    *out_ecx = (uintptr_t)(&l_210);
    *out_eax = (sq_in_file_sqmdDMB_inner_step((uintptr_t)(&l_210), eax, out_eax, &pnx_callee_ecx), 0u);
    t23 = ((struct x_KzFQuat *)(*out_ecx));
    l_224 = ebx;
    l_228 = (uintptr_t)(&l_210);
    *out_ebx = ebx;
    *out_ecx = (uintptr_t)t23;
    *out_edx = (uintptr_t)(&l_210);
    *out_eax = (XI_AT(-556) sqmdDMBHdrSave((void *)((struct x_KzFQuat *)(*out_ecx)), (uintptr_t)(&l_210), ebx, edi, edx, (uintptr_t)((void *)esi), out_eax, out_ecx, out_edx));
    t24 = ((void *)(*out_ecx));
    t25 = (*out_edx);
    l_22c = ebx;
    l_230 = (uintptr_t)arg1;
    *out_ebx = ebx;
    *out_ecx = (uintptr_t)t24;
    *out_edx = t25;
    t26 = ((uint32_t)sqmdDMBModelSave(-564, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)arg1, ebx, in_ebp, ebx, edi, edx, (uintptr_t)((void *)esi), out_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t27 = ((void *)(*out_ecx));
    t28 = (*out_edx);
    if (((uint8_t)t26) != 0u)
    {
        ecx = (uintptr_t)t27;
        edx = t28;
        goto L_10285b8e;
    }
    eax = t26;
    ecx = (uintptr_t)t27;
    edx = t28;
    l_220 = (uintptr_t)(&g_103b7e38);
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t29 = sq_debug_printf(-548, (uintptr_t)(&g_103b7e38), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b7e38));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    l_224 = (uintptr_t)(&g_103b7e14);
    *out_ecx = t30;
    *out_edx = t31;
    *out_eax = sq_debug_printf(-552, (uintptr_t)(&g_103b7e14), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b7e14));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    l_228 = ebx;
    *out_edi = (uintptr_t)arg1;
    *out_ecx = t32;
    *out_eax = (XI_AT(-556) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)ebx, edi, t33, out_eax, out_ecx, &pnx_callee_edi, out_edx));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    l_22c = (uintptr_t)((void *)esi);
    *out_edi = (uintptr_t)arg1;
    t36 = (uint32_t)(XI_AT(-560) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)((void *)esi), edi, t35, out_eax, out_ecx, &pnx_callee_edi, out_edx));
    t37 = (uint32_t)(*out_edx);
    *out_ebx = l_214;
    *out_esi = l_218;
    *out_edi = l_21c;
    *out_edx = t37;
    return t36 & 0xffffff00u;
L_10285b8e:;
    l_220 = (uintptr_t)((void *)esi);
    l_224 = (uintptr_t)arg2;
    l_228 = (uintptr_t)arg1;
    *out_edx = edx;
    t38 = ((uint32_t)sq_in_file_sqmdDMB_step_GetItemKind3(-556, 0x0u, (uintptr_t)((void *)ecx), (uintptr_t)arg2, (uintptr_t)((void *)esi), (uintptr_t)((void *)esi), in_cf, in_df, in_ebp, ebx, edi, edx, (uintptr_t)((void *)esi), in_of, in_pf, in_sf, in_zf, in_ebp, ebx, edi, (uintptr_t)((void *)esi), (uintptr_t)arg1, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t39 = (*out_ecx);
    t40 = (*out_edx);
    if (((uint8_t)t38) != 0u)
    {
        ecx = t39;
        edx = t40;
        goto L_10285bc9;
    }
    eax = t38;
    ecx = t39;
    edx = t40;
    l_220 = (uintptr_t)(&g_103b7de0);
    *out_ecx = ecx;
    *out_edx = edx;
    *out_eax = sq_debug_printf(-548, (uintptr_t)(&g_103b7de0), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b7de0));
    t41 = (*out_ecx);
    t42 = (*out_edx);
    l_224 = ebx;
    *out_edi = (uintptr_t)arg1;
    *out_ecx = t41;
    *out_eax = (XI_AT(-552) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)ebx, edi, t42, out_eax, out_ecx, &pnx_callee_edi, out_edx));
    t43 = (*out_ecx);
    t44 = (*out_edx);
    l_228 = (uintptr_t)((void *)esi);
    *out_edi = (uintptr_t)arg1;
    t45 = (uint32_t)(XI_AT(-556) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)((void *)esi), edi, t44, out_eax, out_ecx, &pnx_callee_edi, out_edx));
    t46 = (uint32_t)(*out_edx);
    *out_ebx = l_214;
    *out_esi = l_218;
    *out_edi = l_21c;
    *out_edx = t46;
    return t45 & 0xffffff00u;
L_10285bc9:;
    l_220 = ebx;
    *out_edi = (uintptr_t)arg1;
    *out_ecx = ecx;
    *out_eax = (XI_AT(-548) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)ebx, edi, edx, out_eax, out_ecx, &pnx_callee_edi, out_edx));
    t47 = (*out_ecx);
    t48 = (*out_edx);
    l_224 = (uintptr_t)((void *)esi);
    *out_edi = (uintptr_t)arg1;
    t49 = (uint32_t)(XI_AT(-552) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)((void *)esi), edi, t48, out_eax, out_ecx, &pnx_callee_edi, out_edx));
    t50 = (uint32_t)(*out_edx);
    *out_ebx = l_214;
    *out_esi = l_218;
    *out_edi = l_21c;
    *out_edx = t50;
    return (t49 & 0xffffff00u) | ((uint8_t)(t49 | 0xffu));
    return (uint32_t)eax;
}

#undef sqMemFree
#undef sq_debug_printf
#undef sqmdDMBModelSave
#undef sq_in_file_sqmdDMB_step_GetItemKind3
#undef sq_path_ends_with_slash
#undef pathPrefix
#undef mdlview_printf_to_output
#undef fn_10312031
#undef l_200
#undef l_210
#undef l_214
#undef l_218
#undef l_21c
#undef l_220
#undef l_224
#undef l_228
#undef l_22c
#undef l_230
#undef l_234
#undef l_238

/* the judge's shim includes this file and calls it with 32-bit words */
#define sq_in_file_sqmdDMB(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a16) sq_in_file_sqmdDMB((void *)(uintptr_t)(a0), (struct o_10285a70_1 *)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (struct x_menu_conf1 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
