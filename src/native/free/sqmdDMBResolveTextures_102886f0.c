/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102886f0 */
#define XI_TYPED
#include "sqmdDMBResolveTextures_102886f0.h"
#include "SqmdDMB_TraceDelta_10288680.h"
#include "sqmdDMBAlignMem_102886a0.h"

/* not converted yet: sqgxTextureClutAdd */
#ifdef XI_JUDGE32
#include "sqgxTextureClutAdd_102819f0.h"
#ifdef XI_STACK
#define sqgxTextureClutAdd(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(sqgxTextureClutAdd)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define sqgxTextureClutAdd(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(sqgxTextureClutAdd)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t sqgxTextureClutAdd(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqgxTextureClutAdd(sp, ...) (sqgxTextureClutAdd)(__VA_ARGS__)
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
/* not converted yet: fn_10314d95 */
#ifdef XI_JUDGE32
#include "fn_10314d95_10314d95.h"
#ifdef XI_STACK
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t fn_10314d95(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10314d95(sp, ...) (fn_10314d95)(__VA_ARGS__)
#endif
uintptr_t sqmdDMBResolveTextures(uint32_t pnx_entry, void *self, struct o_102886f0_2 *arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, struct o_10002760_0 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10002760_0 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10001e70_v187 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10002760_0 *l_c;
    struct o_10001e70_v187 *l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx = (uint32_t)in_ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    void *t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    void *t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    void *t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    void *t48;
    uintptr_t t49;
    void *t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10288703;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10288718;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_4 = l_4;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1028873c;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1028873e;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1028877a;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10288793;
        case 7:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102887a8;
        case 8:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102887b4;
        case 9:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102887d8;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102887ed;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102887fc;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10288803;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10288826;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1028883f;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1028886c;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10288872;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10288894;
        case 18:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102888a2;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102888a9;
        case 20:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102888d3;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102888e0;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102888e7;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102888ed;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102888f6;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10288915;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1028892e;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1028894a;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1028894e;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1028895f;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10288961;
        default:
            break;
    }
E_102886f0:;
    if (g_109a2788 == 0)
    {
        eax = (uint32_t)in_eax;
        ecx = (uintptr_t)self;
        edx = g_109a2788;
        esi = arg_0x8;
    }
    else
    {
        edx = g_109a2788;
        esi = arg_0x8;
    E_10288703:;
        *out_eax = in_eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = edx;
        t1 = (SqmdDMB_TraceDelta(esi, out_eax), (*out_eax));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ecx = t2;
        t4 = ((uint32_t)fn_10314d95(-40, (*out_ecx), t3, (uintptr_t)(&g_103b9004), ebx, edi, t3, esi, out_eax, out_ecx, out_edx, t3, (uintptr_t)(&g_103b9004)));
        t5 = ((void *)(*out_ecx));
        t6 = (uint32_t)(*out_edx);
        eax = t4;
        ecx = (uintptr_t)t5;
        edx = t6;
    }
E_10288718:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t7 = (XI_AT(-28) sqmdDMBAlignMem(((void *)(*out_ecx)), esi, eax, esi, out_ecx, out_edx));
    t8 = (*out_ecx);
    t9 = arg1->f_24;
    arg_0x8 = 0u;
    if (((int32_t)t9) <= 0)
    {
        esi = t7;
    }
    else
    {
        ecx = t8;
        esi = t7;
        loc_4 = t9;
    E_1028873c:;
        edi = 0u;
    L_1028873e:;
    E_1028873e:;
        ((struct o_102886f0_v244 *)esi)->f_8 = (uintptr_t)c_10298b70;
        ((struct o_102886f0_v244 *)esi)->f_c = (uintptr_t)c_10298b80;
        ((struct o_102886f0_v244 *)esi)->f_10 = (uintptr_t)c_10298c30;
        ((struct o_102886f0_v244 *)esi)->f_14 = 0xffffffffu;
        ((struct o_102886f0_v244 *)esi)->f_18 = 0xffffffffu;
        if (g_109a2788 == 0)
        {
            ebx = (uintptr_t)((struct o_102886f0_v244 *)esi);
            ebp = (uintptr_t)(&((struct o_102886f0_v244 *)esi)->f_14);
            loc_c = (uintptr_t)(&((struct o_102886f0_v244 *)esi)->f_14);
            loc_8 = (uintptr_t)(&((struct o_102886f0_v244 *)esi)->f_18);
        }
        else
        {
            eax = (uintptr_t)(&((struct o_102886f0_v244 *)esi)->f_18);
            edx = g_109a2788;
            ebx = (uintptr_t)((struct o_102886f0_v244 *)esi);
            ebp = (uintptr_t)(&((struct o_102886f0_v244 *)esi)->f_14);
            loc_c = (uintptr_t)(&((struct o_102886f0_v244 *)esi)->f_14);
            loc_8 = (uintptr_t)(&((struct o_102886f0_v244 *)esi)->f_18);
        E_1028877a:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t10 = (SqmdDMB_TraceDelta(esi, out_eax), (*out_eax));
            t11 = (*out_ecx);
            t12 = (*out_edx);
            *out_ebx = ebx;
            *out_eax = ((uint32_t)fn_10314d95(-48, (*out_ecx), t12, (uintptr_t)(&g_103b8fec), ebx, edi, t12, esi, out_eax, out_ecx, out_edx, t12, (uintptr_t)(&g_103b8fec)));
        }
    E_10288793:;
        arg1->f_1c[(int32_t)((uint32_t)edi)] = (struct o_n18745 *)((struct o_102886f0_v278 *)ebx);
        if ((uintptr_t)((struct o_102886f0_v278 *)ebx)->f_1c != 0xffffffffu)
        {
            eax = (uintptr_t)((struct o_102886f0_v278 *)ebx)->f_1c;
            esi = (uint32_t)esi + 0x24u;
        E_102887b4:;
            ((struct o_102886f0_v282 *)ebx)->f_1c = (uintptr_t)((struct o_102886f0_v283 *)esi);
            ((struct o_102886f0_v283 *)esi)->f_8 = (uintptr_t)c_10298550;
            ((struct o_102886f0_v283 *)esi)->f_c = (uintptr_t)c_10298560;
            ((struct o_102886f0_v283 *)esi)->f_10 = (uintptr_t)c_102985c0;
            if (g_109a2788 == 0)
            {
                ecx = (uintptr_t)arg1;
                edx = g_109a2788;
                edi = (uintptr_t)((struct o_102886f0_v283 *)esi);
            }
            else
            {
                edx = g_109a2788;
                edi = (uintptr_t)((struct o_102886f0_v283 *)esi);
            E_102887d8:;
                *out_eax = eax;
                *out_ecx = (uintptr_t)arg1;
                *out_edx = edx;
                t13 = (SqmdDMB_TraceDelta(esi, out_eax), (*out_eax));
                t14 = (*out_ecx);
                t15 = (*out_edx);
                *out_ebx = ebx;
                *out_ecx = t14;
                *out_eax = ((uint32_t)fn_10314d95(-48, (*out_ecx), t15, (uintptr_t)(&g_103b8fd8), ebx, edi, t15, esi, out_eax, out_ecx, out_edx, t15, (uintptr_t)(&g_103b8fd8)));
                t16 = ((void *)(*out_ecx));
                t17 = (uint32_t)(*out_edx);
                ecx = (uintptr_t)t16;
                edx = t17;
            }
        E_102887ed:;
            if (((struct o_102886f0_v313 *)edi)->f_28 == 0xffffffffu)
            {
                eax = ((struct o_102886f0_v313 *)edi)->f_28;
                esi = (uint32_t)esi + 0x3cu;
                goto L_102888e0;
            }
            eax = ((struct o_102886f0_v313 *)edi)->f_28;
            esi = (uint32_t)esi + 0x3cu;
        E_102887fc:;
            if (eax != 0xefbeddbau)
            {
                goto L_1028886c;
            }
        E_10288803:;
            *out_ebx = ebx;
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            t18 = (XI_AT(-36) sqmdDMBAlignMem(((void *)(*out_ecx)), esi, eax, esi, out_ecx, out_edx));
            t19 = (*out_ecx);
            t20 = ((struct o_102886f0_v329 *)edi)->f_20;
            t21 = ((struct o_102886f0_v329 *)edi)->f_24;
            t22 = ((struct o_102886f0_v329 *)edi)->f_1c;
            ((struct o_102886f0_v329 *)edi)->f_28 = t18;
            if (g_109a2788 == 0)
            {
                ebp = ((uint32_t)t20 * t21) * (uint32_t)t22;
                esi = t18;
            }
            else
            {
                eax = t18;
                ecx = t19;
                edx = g_109a2788;
                ebp = ((uint32_t)t20 * t21) * (uint32_t)t22;
                esi = t18;
            E_10288826:;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t23 = (SqmdDMB_TraceDelta(esi, out_eax), (*out_eax));
                t24 = (*out_ecx);
                t25 = (*out_edx);
                *out_ebx = ebx;
                *out_eax = ((uint32_t)fn_10314d95(-48, (*out_ecx), t25, (uintptr_t)(&g_103b8fb8), ebx, edi, t25, esi, out_eax, out_ecx, out_edx, t25, (uintptr_t)(&g_103b8fb8)));
            }
        E_1028883f:;
            t26 = ((struct o_102886f0_v362 *)edi)->f_28;
            t27 = ((struct o_102886f0_v362 *)edi)->f_24;
            t28 = ((struct o_102886f0_v362 *)edi)->f_20;
            t29 = ((struct o_102886f0_v362 *)edi)->f_1c;
            *out_esi = esi;
            *out_eax = t29;
            *out_edx = t28;
            t30 = XI_CALL_AT(-12, (uintptr_t)c_10281850, 0x2u, (uintptr_t)0u, (uintptr_t)t27, (uintptr_t)0u, 9u, (uintptr_t)t29, (uintptr_t)t28, (uintptr_t)t27, (uintptr_t)t26, (uintptr_t)0u, (uintptr_t)in_ebp, (uintptr_t)in_ebx, (uintptr_t)in_edi, (uintptr_t)in_esi);
            t31 = (*out_edx);
            ((struct o_10002780_0 *)loc_c)->f_0 = t30;
            t32 = (uint32_t)((struct o_102886f0_v381 *)ebx)->f_20 | 1u;
            ((struct o_102886f0_v381 *)ebx)->f_20 = t32;
            eax = t30;
            ecx = t32;
            edx = t31;
            esi = (uint32_t)ebp + (uint32_t)esi;
        L_102888e7:;
        E_102888e7:;
            if (((struct o_102886f0_v387 *)edi)->f_38 != 0xffffffffu)
            {
            E_102888f6:;
                *out_ebx = ebx;
                *out_eax = eax;
                *out_ecx = (uintptr_t)((void *)ecx);
                t50 = (XI_AT(-36) sqmdDMBAlignMem(((void *)(*out_ecx)), esi, eax, esi, out_ecx, out_edx));
                t51 = (*out_ecx);
                t52 = ((struct o_102886f0_v398 *)edi)->f_34;
                t53 = ((struct o_102886f0_v398 *)edi)->f_30;
                ((struct o_102886f0_v398 *)edi)->f_38 = t50;
                if (g_109a2788 == 0)
                {
                    ebx = t52 * (uint32_t)t53;
                    esi = t50;
                }
                else
                {
                    eax = t50;
                    ecx = t51;
                    edx = g_109a2788;
                    ebx = t52 * (uint32_t)t53;
                    esi = t50;
                E_10288915:;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t54 = (SqmdDMB_TraceDelta(esi, out_eax), (*out_eax));
                    t55 = (*out_ecx);
                    t56 = (*out_edx);
                    *out_ebx = ebx;
                    *out_eax = ((uint32_t)fn_10314d95(-48, (*out_ecx), t56, (uintptr_t)(&g_103b8ef8), ebx, edi, t56, esi, out_eax, out_ecx, out_edx, t56, (uintptr_t)(&g_103b8ef8)));
                }
            E_1028892e:;
                t57 = ((struct o_102886f0_v428 *)edi)->f_38;
                t58 = ((struct o_102886f0_v428 *)edi)->f_30;
                t59 = ((struct o_102886f0_v428 *)edi)->f_34;
                *out_ebx = ebx;
                *out_eax = t57;
                t60 = ((uint32_t)sqgxTextureClutAdd(-44, 0x0u, t58, t57, eax, ebx, (uintptr_t)((struct o_102886f0_v428 *)edi), esi, ebx, (uintptr_t)((struct o_102886f0_v428 *)edi), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
                ((struct o_100013c0_t3 *)loc_8)->f_0 = t60;
                ecx = (uintptr_t)((struct o_100013c0_t3 *)loc_8);
                esi = (uint32_t)ebx + (uint32_t)esi;
            }
            else
            {
            E_102888ed:;
                ((struct o_102886f0_v387 *)edi)->f_38 = 0u;
            }
        E_1028894a:;
            edi = arg_0x8;
        }
        else
        {
            esi = (uint32_t)esi + 0x24u;
        E_102887a8:;
            ((struct o_102886f0_v282 *)ebx)->f_1c = 0u;
            ecx = (uintptr_t)arg1;
        }
    E_1028894e:;
        arg_0x8 = (uint32_t)((uint32_t)edi + 1u);
        if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)loc_4))
        {
            edi = (uint32_t)edi + 1u;
            goto L_1028873e;
        }
    E_1028895f:;
    }
E_10288961:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return esi;
L_1028886c:;
E_1028886c:;
    if ((uint32_t)eax < (uint32_t)arg_0x8)
    {
        goto L_10288894;
    }
E_10288872:;
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_eax = sq_debug_printf(-36, (uintptr_t)(&g_103b8f70), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b8f70));
    t33 = (*out_ecx);
    t34 = ((struct o_102886f0_v472 *)edi)->f_28;
    t35 = arg_0x8;
    *out_ebx = ebx;
    *out_eax = t35;
    *out_ecx = t33;
    *out_edx = t34;
    t36 = sq_debug_printf(-48, (uintptr_t)(&g_103b8f4c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b8f4c));
    t37 = ((void *)(*out_ecx));
    t38 = (*out_edx);
    eax = t36;
    ecx = (uintptr_t)t37;
    edx = t38;
L_102888e0:;
E_102888e0:;
    ((struct o_102886f0_v472 *)edi)->f_28 = 0u;
    goto L_102888e7;
L_10288894:;
E_10288894:;
    if (arg1->f_1c[(int32_t)((uint32_t)eax)] == 0)
    {
        eax = (uintptr_t)arg1->f_1c[(int32_t)((uint32_t)eax)];
        edx = (uintptr_t)arg1->f_1c;
        goto L_102888d3;
    }
    eax = (uintptr_t)arg1->f_1c[(int32_t)((uint32_t)eax)];
    edx = (uintptr_t)arg1->f_1c;
E_102888a2:;
    if (((struct o_102886f0_v495 *)eax)->f_1c == 0)
    {
        eax = (uintptr_t)((struct o_102886f0_v495 *)eax)->f_1c;
        goto L_102888d3;
    }
    eax = (uintptr_t)((struct o_102886f0_v495 *)eax)->f_1c;
E_102888a9:;
    t39 = ((struct o_102886f0_v498 *)eax)->f_28;
    t40 = ((struct o_102886f0_v362 *)edi)->f_20;
    t41 = ((struct o_102886f0_v362 *)edi)->f_1c;
    ((struct o_102886f0_v362 *)edi)->f_28 = t39;
    t42 = ((struct o_102886f0_v362 *)edi)->f_24;
    *out_esi = esi;
    *out_eax = t42;
    *out_edx = t41;
    t43 = XI_CALL_AT(-12, (uintptr_t)c_10281850, 0x2u, (uintptr_t)0u, (uintptr_t)t40, (uintptr_t)0u, 9u, (uintptr_t)t41, (uintptr_t)t40, (uintptr_t)t42, (uintptr_t)t39, (uintptr_t)0u, (uintptr_t)in_ebp, (uintptr_t)in_ebx, (uintptr_t)in_edi, (uintptr_t)in_esi);
    t44 = ((void *)(*out_ecx));
    t45 = (*out_edx);
    ((struct o_10002780_0 *)ebp)->f_0 = t43;
    t46 = ((uint32_t)((struct o_102886f0_v381 *)ebx)->f_20 & 0xffffff00u) | ((uint8_t)((uint32_t)((struct o_102886f0_v381 *)ebx)->f_20 | 1u));
    ((struct o_102886f0_v381 *)ebx)->f_20 = t46;
    eax = t46;
    ecx = (uintptr_t)t44;
    edx = t45;
    goto L_102888e7;
L_102888d3:;
E_102888d3:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = (uintptr_t)arg1;
    *out_edx = edx;
    t47 = sq_debug_printf(-36, (uintptr_t)(&g_103b8f1c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b8f1c));
    t48 = ((void *)(*out_ecx));
    t49 = (*out_edx);
    eax = t47;
    ecx = (uintptr_t)t48;
    edx = t49;
    goto L_102888e0;
    return eax;
}

#undef sqgxTextureClutAdd
#undef sq_debug_printf
#undef fn_10314d95
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBResolveTextures(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a12) sqmdDMBResolveTextures(((a0) == 0x10288703u ? 1u : (a0) == 0x10288718u ? 2u : (a0) == 0x1028873cu ? 3u : (a0) == 0x1028873eu ? 4u : (a0) == 0x1028877au ? 5u : (a0) == 0x10288793u ? 6u : (a0) == 0x102887a8u ? 7u : (a0) == 0x102887b4u ? 8u : (a0) == 0x102887d8u ? 9u : (a0) == 0x102887edu ? 10u : (a0) == 0x102887fcu ? 11u : (a0) == 0x10288803u ? 12u : (a0) == 0x10288826u ? 13u : (a0) == 0x1028883fu ? 14u : (a0) == 0x1028886cu ? 15u : (a0) == 0x10288872u ? 16u : (a0) == 0x10288894u ? 17u : (a0) == 0x102888a2u ? 18u : (a0) == 0x102888a9u ? 19u : (a0) == 0x102888d3u ? 20u : (a0) == 0x102888e0u ? 21u : (a0) == 0x102888e7u ? 22u : (a0) == 0x102888edu ? 23u : (a0) == 0x102888f6u ? 24u : (a0) == 0x10288915u ? 25u : (a0) == 0x1028892eu ? 26u : (a0) == 0x1028894au ? 27u : (a0) == 0x1028894eu ? 28u : (a0) == 0x1028895fu ? 29u : (a0) == 0x10288961u ? 30u : 0u), (void *)(uintptr_t)(a1), (struct o_102886f0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (struct o_10002760_0 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
