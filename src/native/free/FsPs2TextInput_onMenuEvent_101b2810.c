/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b2810 */
#define XI_TYPED
#include "FsPs2TextInput_onMenuEvent_101b2810.h"
#include "Input_IsCursorActive_10008830.h"

/* not converted yet: CTkInputCtrl_fn_10123a70 */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#ifdef XI_STACK
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkInputCtrl_fn_10123a70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInputCtrl_fn_10123a70(sp, ...) (CTkInputCtrl_fn_10123a70)(__VA_ARGS__)
#endif
/* not converted yet: FsPs2TextInput__handleKeyboardInputs */
#ifdef XI_JUDGE32
#include "FsPs2TextInput__handleKeyboardInputs_101b00b0.h"
#ifdef XI_STACK
#define FsPs2TextInput__handleKeyboardInputs(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) ((uintptr_t)(uint32_t)(FsPs2TextInput__handleKeyboardInputs)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29)))
#else
#define FsPs2TextInput__handleKeyboardInputs(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) ((uintptr_t)(uint32_t)(FsPs2TextInput__handleKeyboardInputs)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29)))
#endif
#else
extern uintptr_t FsPs2TextInput__handleKeyboardInputs(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsPs2TextInput__handleKeyboardInputs(sp, ...) (FsPs2TextInput__handleKeyboardInputs)(__VA_ARGS__)
#endif
/* not converted yet: FsTextInput_fn_101b29f0 */
#ifdef XI_JUDGE32
#include "FsTextInput_fn_101b29f0_101b29f0.h"
#ifdef XI_STACK
#define FsTextInput_fn_101b29f0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26) ((uintptr_t)(uint32_t)(FsTextInput_fn_101b29f0)((a0), (struct FsTextInput *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26)))
#else
#define FsTextInput_fn_101b29f0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26) ((uintptr_t)(uint32_t)(FsTextInput_fn_101b29f0)((a0), (struct FsTextInput *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26)))
#endif
#else
extern uintptr_t FsTextInput_fn_101b29f0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsTextInput_fn_101b29f0(sp, ...) (FsTextInput_fn_101b29f0)(__VA_ARGS__)
#endif
uintptr_t FsPs2TextInput_onMenuEvent(uint32_t pnx_entry, struct o_101b2810_1 *self, uint32_t arg1, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_101b2810_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_101b2810_v531 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t6;
    struct o_101b2810_v531 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b2828;
        case 2:
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b282f;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b283a;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b2849;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b2853;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b285f;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b286e;
        case 8:
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b2872;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b2881;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b2885;
        case 11:
            eax = (*out_eax);
            self = ((struct o_101b2810_1 *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b2896;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b289f;
        case 13:
            eax = (*out_eax);
            self = ((struct o_101b2810_1 *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b28a3;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b28ac;
        case 15:
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b28b0;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b28c0;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b28c8;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b28d5;
        case 19:
            eax = (*out_eax);
            self = ((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b28e0;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b28ee;
        case 21:
            eax = (*out_eax);
            self = ((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b28f2;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b2900;
        case 23:
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b2904;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b2914;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b291c;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b2929;
        case 27:
            eax = (*out_eax);
            self = ((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b2934;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b2942;
        case 29:
            eax = (*out_eax);
            self = ((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b2946;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b2954;
        case 31:
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b2958;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b2968;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b296c;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b297e;
        case 35:
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b2982;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b2992;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b2996;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b29a8;
        case 39:
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b29ac;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b29b3;
        case 41:
            eax = (*out_eax);
            self = ((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b29b9;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b29c2;
        case 43:
            eax = (*out_eax);
            self = ((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b29c6;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101b29ca;
        default:
            break;
    }
    self->f_ef22_1 = (uint8_t)0u;
    if ((arg1 - 1u) > 7u)
    {
        eax = arg1 - 1u;
        edx = in_edx;
        goto L_101b29ca;
    }
E_101b2828:;
    switch (arg1 - 1u)
    {
        case 7:
            goto L_101b282f;
        case 1:
            goto L_101b2872;
        case 2:
            goto L_101b2885;
        case 3:
            goto L_101b28b0;
        case 4:
            goto L_101b2904;
        case 5:
            goto L_101b2958;
        case 6:
            goto L_101b2982;
        case 0:
            goto L_101b29ac;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101b282f:;
E_101b282f:;
    *out_eax = arg1 - 1u;
    {
        l_8.f_0 = 0u;
        t44 = FsTextInput_fn_101b29f0(-16, 0x0u, (uintptr_t)self, 0u, 0u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0x1bu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    eax = t44;
E_101b283a:;
    t45 = ((struct o_10016320_v26 *)g_103d3c64)->f_18;
    *out_eax = eax;
    *out_ecx = g_103d3c64;
    *out_edx = t45;
    t46 = g_103d3c64;
    t47 = XI_CALL_AT(-4, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t45);
    t48 = (*out_ecx);
    t49 = (*out_edx);
    eax = t47;
    ecx = t48;
    edx = t49;
E_101b2849:;
    if (eax == 0)
    {
        goto L_101b29ca;
    }
    esi = eax;
E_101b2853:;
    *out_edx = edx;
    XI_CALL_AT(-4, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)esi, (uintptr_t)0x15u, (uintptr_t)3u, (uintptr_t)0u);
    t50 = (*out_edx);
    edx = t50;
E_101b285f:;
    t51 = ((struct o_10016320_v26 *)g_103d3c64)->f_18;
    *out_eax = g_103d3c64;
    *out_edx = edx;
    t52 = g_103d3c64;
    t53 = XI_CALL_AT(-4, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t51, (uintptr_t)esi);
    t54 = (*out_edx);
    eax = t53;
    edx = t54;
E_101b286e:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_101b2872:;
E_101b2872:;
    *out_eax = arg1 - 1u;
    *out_edx = in_edx;
    t42 = ((uint32_t)FsPs2TextInput__handleKeyboardInputs(-24, 0x0u, (uintptr_t)self, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0xfu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t43 = (uint32_t)(*out_edx);
    eax = t42;
    edx = t43;
E_101b2881:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_101b2885:;
E_101b2885:;
    if (self->f_f0f8 != 1u)
    {
        eax = self->f_f0f8;
        goto L_101b28a3;
    }
    eax = self->f_f0f8;
E_101b2896:;
    *out_eax = eax;
    *out_edx = in_edx;
    t38 = ((uint32_t)FsPs2TextInput__handleKeyboardInputs(-24, 0x0u, (uintptr_t)self, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0xfu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t39 = (uint32_t)(*out_edx);
    eax = t38;
    edx = t39;
E_101b289f:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_101b28a3:;
E_101b28a3:;
    *out_eax = eax;
    *out_edx = in_edx;
    t40 = ((uint32_t)FsPs2TextInput__handleKeyboardInputs(-24, 0x0u, (uintptr_t)self, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0x79u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t41 = (uint32_t)(*out_edx);
    eax = t40;
    edx = t41;
E_101b28ac:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_101b28b0:;
E_101b28b0:;
    *out_eax = arg1 - 1u;
    *out_edx = in_edx;
    t28 = g_10455c20;
    t29 = Input_IsCursorActive((struct o_10008830_0 *)t28, (*out_edx), 0xcbu, &pnx_callee_eax);
    t30 = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_101b28c0:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b29ca;
    }
E_101b28c8:;
    *out_edx = edx;
    {
        l_14.f_0 = 0x3eu;
        t32 = CTkInputCtrl_fn_10123a70(-24, 4u, eax, reg_ebx, (*out_edx), 0x35u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx);
    }
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
E_101b28d5:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b28f2;
    }
E_101b28e0:;
    *out_eax = eax;
    *out_edx = edx;
    t34 = ((uint32_t)FsPs2TextInput__handleKeyboardInputs(-24, 0x0u, (uintptr_t)self, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0xcbu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t35 = (uint32_t)(*out_edx);
    eax = t34;
    edx = t35;
E_101b28ee:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_101b28f2:;
E_101b28f2:;
    *out_eax = eax;
    *out_edx = edx;
    t36 = ((uint32_t)FsPs2TextInput__handleKeyboardInputs(-24, 0x0u, (uintptr_t)self, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0xcbu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t37 = (uint32_t)(*out_edx);
    eax = t36;
    edx = t37;
E_101b2900:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_101b2904:;
E_101b2904:;
    *out_eax = arg1 - 1u;
    *out_edx = in_edx;
    t18 = g_10455c20;
    t19 = Input_IsCursorActive((struct o_10008830_0 *)t18, (*out_edx), 0xcdu, &pnx_callee_eax);
    t20 = (uintptr_t)((struct o_101b2810_1 *)(*out_ecx));
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_101b2914:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b29ca;
    }
E_101b291c:;
    *out_edx = edx;
    {
        l_14.f_0 = 0x3eu;
        t22 = CTkInputCtrl_fn_10123a70(-24, 4u, eax, reg_ebx, (*out_edx), 0x35u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx);
    }
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
E_101b2929:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b2946;
    }
E_101b2934:;
    *out_eax = eax;
    *out_edx = edx;
    t24 = ((uint32_t)FsPs2TextInput__handleKeyboardInputs(-24, 0x0u, (uintptr_t)self, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0xcdu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t25 = (uint32_t)(*out_edx);
    eax = t24;
    edx = t25;
E_101b2942:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_101b2946:;
E_101b2946:;
    *out_eax = eax;
    *out_edx = edx;
    t26 = ((uint32_t)FsPs2TextInput__handleKeyboardInputs(-24, 0x0u, (uintptr_t)self, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0xcdu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t27 = (uint32_t)(*out_edx);
    eax = t26;
    edx = t27;
E_101b2954:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_101b2958:;
E_101b2958:;
    *out_eax = arg1 - 1u;
    *out_edx = in_edx;
    t14 = Input_IsCursorActive((struct o_10008830_0 *)g_10455c20, (*out_edx), 0xcbu, &pnx_callee_eax);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_101b2968:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b29ca;
    }
E_101b296c:;
    *out_eax = eax;
    *out_edx = edx;
    t16 = ((uint32_t)FsPs2TextInput__handleKeyboardInputs(-24, 0x0u, (uintptr_t)self, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0xcbu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t17 = (uint32_t)(*out_edx);
    eax = t16;
    edx = t17;
E_101b297e:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_101b2982:;
E_101b2982:;
    *out_eax = arg1 - 1u;
    *out_edx = in_edx;
    t10 = Input_IsCursorActive((struct o_10008830_0 *)g_10455c20, (*out_edx), 0xcdu, &pnx_callee_eax);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_101b2992:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b29ca;
    }
E_101b2996:;
    *out_eax = eax;
    *out_edx = edx;
    t12 = ((uint32_t)FsPs2TextInput__handleKeyboardInputs(-24, 0x0u, (uintptr_t)self, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0xcdu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t13 = (uint32_t)(*out_edx);
    eax = t12;
    edx = t13;
E_101b29a8:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_101b29ac:;
E_101b29ac:;
    *out_eax = arg1 - 1u;
    *out_edx = (uintptr_t)self->f_0;
    t2 = self->f_0;
    t3 = XI_CALL_AT(-4, (uintptr_t)t2->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_101b29b3:;
    if (((uint8_t)eax) != 1u)
    {
        goto L_101b29c6;
    }
E_101b29b9:;
    *out_eax = eax;
    {
        l_8.f_0 = 0u;
        t5 = FsTextInput_fn_101b29f0(-16, 0x0u, (uintptr_t)self, 0u, 0u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0xdu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_101b29c2:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_101b29c6:;
E_101b29c6:;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = edx;
    t7 = self->f_0;
    t8 = XI_CALL_AT(-4, (uintptr_t)t7->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
L_101b29ca:;
E_101b29ca:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef CTkInputCtrl_fn_10123a70
#undef FsPs2TextInput__handleKeyboardInputs
#undef FsTextInput_fn_101b29f0
#undef l_14
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPs2TextInput_onMenuEvent(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a13) FsPs2TextInput_onMenuEvent(((a0) == 0x101b2828u ? 1u : (a0) == 0x101b282fu ? 2u : (a0) == 0x101b283au ? 3u : (a0) == 0x101b2849u ? 4u : (a0) == 0x101b2853u ? 5u : (a0) == 0x101b285fu ? 6u : (a0) == 0x101b286eu ? 7u : (a0) == 0x101b2872u ? 8u : (a0) == 0x101b2881u ? 9u : (a0) == 0x101b2885u ? 10u : (a0) == 0x101b2896u ? 11u : (a0) == 0x101b289fu ? 12u : (a0) == 0x101b28a3u ? 13u : (a0) == 0x101b28acu ? 14u : (a0) == 0x101b28b0u ? 15u : (a0) == 0x101b28c0u ? 16u : (a0) == 0x101b28c8u ? 17u : (a0) == 0x101b28d5u ? 18u : (a0) == 0x101b28e0u ? 19u : (a0) == 0x101b28eeu ? 20u : (a0) == 0x101b28f2u ? 21u : (a0) == 0x101b2900u ? 22u : (a0) == 0x101b2904u ? 23u : (a0) == 0x101b2914u ? 24u : (a0) == 0x101b291cu ? 25u : (a0) == 0x101b2929u ? 26u : (a0) == 0x101b2934u ? 27u : (a0) == 0x101b2942u ? 28u : (a0) == 0x101b2946u ? 29u : (a0) == 0x101b2954u ? 30u : (a0) == 0x101b2958u ? 31u : (a0) == 0x101b2968u ? 32u : (a0) == 0x101b296cu ? 33u : (a0) == 0x101b297eu ? 34u : (a0) == 0x101b2982u ? 35u : (a0) == 0x101b2992u ? 36u : (a0) == 0x101b2996u ? 37u : (a0) == 0x101b29a8u ? 38u : (a0) == 0x101b29acu ? 39u : (a0) == 0x101b29b3u ? 40u : (a0) == 0x101b29b9u ? 41u : (a0) == 0x101b29c2u ? 42u : (a0) == 0x101b29c6u ? 43u : (a0) == 0x101b29cau ? 44u : 0u), (struct o_101b2810_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (struct o_101b2810_1 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
