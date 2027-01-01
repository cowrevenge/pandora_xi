/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024a460 */
#define XI_TYPED
#include "se_wave_check_magic_step_bgm_stream_open_wave_file_1024a460.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"
#include "se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step_1024a370.h"

/* not converted yet: bgm_stream_open_wave_file */
#ifdef XI_JUDGE32
#include "bgm_stream_open_wave_file_10249af0.h"
#ifdef XI_STACK
#define bgm_stream_open_wave_file(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26) ((uintptr_t)(uint32_t)(bgm_stream_open_wave_file)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26)))
#else
#define bgm_stream_open_wave_file(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26) ((uintptr_t)(uint32_t)(bgm_stream_open_wave_file)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26)))
#endif
#else
extern uintptr_t bgm_stream_open_wave_file(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define bgm_stream_open_wave_file(sp, ...) (bgm_stream_open_wave_file)(__VA_ARGS__)
#endif
void se_wave_check_magic_step_bgm_stream_open_wave_file(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_1024a460_16 *machine_ebp, struct o_1002b390_4 *machine_ebx, struct o_10001e70_v187 *machine_edi, struct o_1024a370_v48 *machine_esi, uintptr_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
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
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1024a370_v48 *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    struct o_1024a460_v264 *t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_1024a460_v264 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    struct o_1024a460_16 *t23;
    void *t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_1002b390_4 *t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    struct o_1024a460_21 *t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    struct o_1024a460_v377 *t37;
    uint32_t t38;
    uintptr_t t39;
    uint32_t t4;
    struct o_100a2dd0_v187 *t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    struct o_1024a460_v404 *t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    struct o_1024a460_v264 *t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uint32_t t54;
    uintptr_t t55;
    uint32_t t56;
    uint32_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uint32_t t60;
    uint32_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uint32_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a47c;
        case 2:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a481;
        case 3:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a488;
        case 4:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a499;
        case 5:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a49f;
        case 6:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a4ae;
        case 7:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a4bb;
        case 8:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a4c2;
        case 9:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a4cf;
        case 10:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a4d8;
        case 11:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a4de;
        case 12:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a4e6;
        case 13:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a530;
        case 14:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a55d;
        case 15:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a565;
        case 16:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a60d;
        case 17:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a621;
        case 18:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a627;
        case 19:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a633;
        case 20:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a637;
        case 21:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a640;
        case 22:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a644;
        case 23:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a64d;
        case 24:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a656;
        case 25:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a6b9;
        case 26:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a6be;
        case 27:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a6c1;
        case 28:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a6f5;
        case 29:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a70c;
        case 30:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a714;
        case 31:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a71e;
        case 32:
            eax = (uintptr_t)((struct o_1024a460_22 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a731;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        t1 = (XI_AT(-32) se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step(((void *)(*out_ecx)), 1u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), out_ecx, out_edx));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        goto L_1024a731;
    }
    ecx = t2;
    edx = t3;
    esi = (uintptr_t)t1;
E_1024a47c:;
    if (((struct o_1001b0f0_v31 *)esi)->f_4 != 0)
    {
    E_1024a481:;
        if (((struct o_1024a460_v218 *)esi)->f_3c != 0)
        {
            eax = ((struct o_1024a460_v218 *)esi)->f_3c;
        E_1024a488:;
            t4 = g_103291c8;
            ((struct o_1024a460_v220 *)esi)->f_48 = 0u;
            *out_eax = eax;
            *out_edx = edx;
            t5 = XI_CALL_AT(-16, (uintptr_t)t4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)0u);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            if (t5 == 0)
            {
                eax = t5;
                edx = t7;
            }
            else
            {
                eax = t5;
                ecx = t6;
                edx = t7;
                edi = t4;
            E_1024a499:;
                ebp = g_103290f8;
            L_1024a49f:;
            E_1024a49f:;
                *out_edx = edx;
                XI_CALL_AT(-16, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
                t8 = (*out_ecx);
                t9 = (*out_edx);
                t10 = (uint32_t)((struct o_1024a460_v218 *)esi)->f_3c;
                *out_eax = t10;
                *out_edx = t9;
                t11 = XI_CALL_AT(-16, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)t8, (uintptr_t)0u, 2u, (uintptr_t)t10, (uintptr_t)0u);
                t12 = (*out_ecx);
                t13 = (*out_edx);
                if (t11 != 0)
                {
                    eax = t11;
                    ecx = t12;
                    edx = t13;
                    goto L_1024a49f;
                }
                eax = t11;
                edx = t13;
            }
        E_1024a4ae:;
            t14 = (uint32_t)((struct o_1024a460_v218 *)esi)->f_3c;
            *out_ecx = t14;
            XI_CALL_AT(-16, (uintptr_t)g_10329104, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t14);
            t15 = (uint32_t)(*out_ecx);
            ((struct o_1024a460_v218 *)esi)->f_3c = 0u;
            ecx = t15;
        }
    E_1024a4bb:;
        if (((struct o_1024a460_v260 *)esi)->f_4 != 0)
        {
            eax = (uintptr_t)((struct o_1024a460_v260 *)esi)->f_4;
        E_1024a4c2:;
            *out_edx = (uintptr_t)((struct o_1024a460_22 *)eax)->f_0;
            t16 = ((struct o_1024a460_22 *)eax)->f_0;
            XI_CALL_AT(-16, (uintptr_t)t16->f_48, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1024a460_22 *)eax));
            t17 = (*out_ecx);
            t18 = (*out_edx);
            if (((struct o_1024a460_v260 *)esi)->f_4 == 0)
            {
                ecx = t17;
            }
            else
            {
                eax = (uintptr_t)((struct o_1024a460_v260 *)esi)->f_4;
                edx = t18;
            E_1024a4cf:;
                t19 = ((struct o_1024a460_22 *)eax)->f_0;
                XI_CALL_AT(-16, (uintptr_t)t19->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t19, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1024a460_22 *)eax));
                t20 = (*out_ecx);
                ((struct o_1001b0f0_v31 *)esi)->f_4 = 0u;
                ecx = t20;
            }
        E_1024a4d8:;
            if ((*((struct o_1024a460_22 **)esi)) != 0)
            {
                eax = (uintptr_t)(*((struct o_1024a460_22 **)esi));
            E_1024a4de:;
                XI_CALL_AT(-16, (uintptr_t)((struct o_1024a460_22 *)eax)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1024a460_22 *)eax));
                ((struct o_10004ed0_0 *)esi)->f_0 = 0u;
            }
        }
    }
E_1024a4e6:;
    t21 = arg_0x10;
    ((struct o_1024a460_v287 *)esi)->f_d4 = 0u;
    t22 = (uint32_t)g_103889f0.a_0_4[(int32_t)((uint32_t)t21 & 0x7fu)] << 0xcu;
    ((struct o_1024a460_v287 *)esi)->f_70 = t22;
    ((struct o_1024a460_v287 *)esi)->f_80 = (uint32_t)((uint32_t)arg3 << 0xcu);
    ((struct o_1024a460_v287 *)esi)->f_d4 = 0u;
    ((struct o_1024a460_v287 *)esi)->f_6c = 0u;
    ((struct o_1024a460_v287 *)esi)->f_7c = 0u;
    ((struct o_1024a460_v287 *)esi)->f_78 = 0u;
    *out_eax = (uint32_t)t21 & 0x7fu;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = (uint32_t)arg3 << 0xcu;
        t23 = ((struct o_1024a460_16 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t24 = ((void *)(*out_ecx));
    t25 = (uint32_t)(*out_edx);
    if (t23 == 0)
    {
        goto L_1024a731;
    }
    ecx = (uintptr_t)t24;
    edx = t25;
    ebp = (uintptr_t)t23;
E_1024a530:;
    {
        pnx_callee_eax = arg1;
        t26 = bgm_stream_open_wave_file(-32, 0x0u, (uintptr_t)((void *)ecx), (uintptr_t)((struct o_1024a460_16 *)ebp), arg1, 0u, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t27 = (*out_ecx);
    t28 = (*out_edx);
    {
        l_1c.f_0 = (uintptr_t)((struct o_1024a460_16 *)ebp);
        l_18.f_0 = arg1;
        pnx_callee_eax = (*out_eax);
        *out_edx = t28;
        t29 = ((struct o_1002b390_4 *)(XI_AT(-36) Allocator_Generic(XI_ROOM(0x12u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t30 = (uint32_t)(*out_ecx);
    t31 = (uint32_t)(*out_edx);
    {
        l_20.f_0 = 0x12u;
        l_1c.f_0 = (uintptr_t)((struct o_1024a460_16 *)ebp);
        pnx_callee_eax = (*out_eax);
        *out_edx = t31;
        t32 = ((struct o_1024a460_21 *)(XI_AT(-40) Allocator_Generic(XI_ROOM(0x24u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t33 = (uint32_t)(*out_ecx);
    t34 = (uint32_t)(*out_edx);
    arg_0x10 = (uintptr_t)t32;
    if (t29 == 0)
    {
        eax = (uintptr_t)t32;
        ecx = t33;
        edx = t34;
        edi = (uintptr_t)t32;
    }
    else
    {
        eax = (uintptr_t)t32;
        ecx = t33;
        edx = t34;
        ebx = (uintptr_t)t29;
        edi = (uintptr_t)t32;
    E_1024a55d:;
        if (edi != 0)
        {
        E_1024a565:;
            ((struct o_1024a460_v353 *)ebx)->f_0 = (uint16_t)1u;
            ((struct o_1024a460_v353 *)ebx)->f_2 = (uint16_t)((struct o_1024a460_v355 *)ebp)->f_4_2;
            ((struct o_1024a460_v353 *)ebx)->f_e = (uint16_t)((struct o_1024a460_v355 *)ebp)->f_8_2;
            ((struct o_1024a460_v353 *)ebx)->f_c = (uint16_t)((uint16_t)((uint32_t)(((int32_t)(((uint32_t)((struct o_1024a460_v355 *)ebp)->f_8_4 * ((struct o_1024a460_v355 *)ebp)->f_4_4) + (((uint32_t)(((int32_t)((uint32_t)((struct o_1024a460_v355 *)ebp)->f_8_4 * ((struct o_1024a460_v355 *)ebp)->f_4_4)) >> 0x1fu)) & 7u))) >> 3u)));
            t35 = ((struct o_1024a460_v355 *)ebp)->f_c;
            t36 = ((struct o_1024a460_v353 *)ebx)->f_c;
            ((struct o_1024a460_v353 *)ebx)->f_4 = t35;
            ((struct o_1024a460_v353 *)ebx)->f_8 = (uint32_t)(t36 * t35);
            ((struct o_1024a460_v353 *)ebx)->f_10 = (uint16_t)0u;
            eax = 0u;
            ecx = 9u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            t37 = ((struct o_1024a460_v377 *)arg_0x10);
            t37->f_0 = 0x24u;
            t37->f_14 = g_1034a118;
            t37->f_18 = g_1034a11c;
            t37->f_1c = g_1034a120;
            t37->f_20 = g_1034a124;
            t38 = g_106690f8;
            t37->f_10 = (uintptr_t)((struct o_1024a460_v353 *)ebx);
            t37->f_4 = (uint32_t)(t38 | 0x500c0u);
            t37->f_8 = 0x30000u;
            *out_eax = (uintptr_t)t37;
            *out_edx = (uintptr_t)(*g_106690f4);
            t39 = (uintptr_t)g_106690f4;
            t40 = *g_106690f4;
            t41 = XI_CALL_AT(-16, (uintptr_t)t40->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)t39, (uintptr_t)0u, 4u, (uintptr_t)t39, (uintptr_t)t37, (uintptr_t)esi, (uintptr_t)0u);
            t42 = (*out_ecx);
            t43 = (*out_edx);
            if (((int32_t)t41) < 0)
            {
                eax = t41;
                ecx = t42;
                edx = t43;
            }
            else
            {
            E_1024a60d:;
                *out_eax = (uintptr_t)((struct o_1024a460_v400 *)esi)->f_0;
                *out_edx = (uintptr_t)((struct o_1024a460_v400 *)esi)->f_0->f_0;
                t44 = (uintptr_t)((struct o_1024a460_v400 *)esi)->f_0;
                t45 = ((struct o_1024a460_v400 *)esi)->f_0->f_0;
                t46 = XI_CALL_AT(-16, (uintptr_t)t45->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)(&((struct o_1024a460_v400 *)esi)->p_4), (uintptr_t)0u, 3u, (uintptr_t)t44, (uintptr_t)(&g_1034185c), (uintptr_t)(&((struct o_1024a460_v400 *)esi)->p_4));
                t47 = (*out_ecx);
                t48 = (*out_edx);
                if (((int32_t)t46) >= 0)
                {
                    eax = t46;
                    ecx = t47;
                    edx = t48;
                }
                else
                {
                    ecx = t47;
                    edx = t48;
                E_1024a621:;
                    if ((*((struct o_1024a460_22 **)esi)) == 0)
                    {
                        eax = (uintptr_t)(*((struct o_1024a460_22 **)esi));
                    }
                    else
                    {
                        eax = (uintptr_t)(*((struct o_1024a460_22 **)esi));
                    E_1024a627:;
                        *out_eax = (uintptr_t)((struct o_1024a460_22 *)eax);
                        *out_edx = edx;
                        t49 = ((struct o_1024a460_22 *)eax)->f_0;
                        t50 = XI_CALL_AT(-16, (uintptr_t)t49->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t49, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1024a460_22 *)eax));
                        t51 = (*out_ecx);
                        t52 = (*out_edx);
                        ((struct o_10004ed0_0 *)esi)->f_0 = 0u;
                        eax = t50;
                        ecx = t51;
                        edx = t52;
                    }
                }
            }
        E_1024a633:;
            edi = (uintptr_t)((struct o_1024a460_v377 *)arg_0x10);
        }
    E_1024a637:;
        *out_eax = eax;
        t53 = (uint32_t)(XI_AT(-24) operator_delete(ebx, &pnx_callee_eax, out_ecx));
        t54 = (uint32_t)(*out_ecx);
        t55 = (*out_edx);
        eax = t53;
        ecx = t54;
        edx = t55;
    }
E_1024a640:;
    if (edi != 0)
    {
    E_1024a644:;
        *out_eax = eax;
        t56 = (uint32_t)(XI_AT(-24) operator_delete(edi, &pnx_callee_eax, out_ecx));
        t57 = (uint32_t)(*out_ecx);
        t58 = (*out_edx);
        eax = t56;
        ecx = t57;
        edx = t58;
    }
E_1024a64d:;
    if (((struct o_10004ed0_0 *)esi)->f_0 == 0)
    {
        goto L_1024a714;
    }
E_1024a656:;
    ((struct o_1024a460_v448 *)esi)->f_c0 = arg2;
    ((struct o_1024a460_v448 *)esi)->f_8 = arg1;
    ((struct o_1024a460_v448 *)esi)->f_c4 = 0xf4240u;
    edi = (uintptr_t)(&((struct o_1024a460_v448 *)esi)->p_c);
    eax = 0u;
    ecx = 0xcu;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_1024a460_v448 *)esi)->f_18 = 1u;
    ((struct o_1024a460_v448 *)esi)->f_38 = (uint8_t)1u;
    ((struct o_1024a460_v448 *)esi)->f_36 = (uint8_t)((struct o_1024a460_v463 *)ebp)->f_4;
    t59 = ((struct o_1024a460_v463 *)ebp)->f_18;
    ((struct o_1024a460_v448 *)esi)->f_20 = t59;
    ((struct o_1024a460_v448 *)esi)->f_14 = t59;
    t60 = ((struct o_1024a460_v463 *)ebp)->f_c;
    ((struct o_1024a460_v448 *)esi)->f_28 = t60;
    ((struct o_1024a460_v448 *)esi)->f_37 = (uint8_t)((struct o_1024a460_v463 *)ebp)->f_8_1;
    t61 = (uint32_t)((struct o_1024a460_v463 *)ebp)->f_1c - (uint32_t)arg1;
    ((struct o_1024a460_v448 *)esi)->f_30 = t61;
    if (((int32_t)((struct o_1024a460_v463 *)ebp)->f_14) <= 0)
    {
        eax = ((struct o_1024a460_v463 *)ebp)->f_14;
    E_1024a6be:;
        eax = 0xffffffffu;
    }
    else
    {
    E_1024a6b9:;
        eax = ((struct o_1024a460_v480 *)ebp)->f_10;
    }
E_1024a6c1:;
    ((struct o_1024a460_v481 *)esi)->f_48 = 1u;
    ((struct o_1024a460_v481 *)esi)->f_24 = eax;
    ((struct o_1024a460_v481 *)esi)->f_1c = 0xf4240u;
    ((struct o_1024a460_v481 *)esi)->f_d8 = 0u;
    ((struct o_1024a460_v481 *)esi)->f_f0 = 0u;
    ((struct o_1024a460_v481 *)esi)->f_44 = (uintptr_t)((struct o_1024a460_v481 *)esi);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&((struct o_1024a460_v481 *)esi)->p_40);
    *out_edx = 0xf4240u;
    t62 = XI_CALL_AT(-16, (uintptr_t)g_10329100, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)c_102480e0, (uintptr_t)(&((struct o_1024a460_v481 *)esi)->f_3c), (uintptr_t)0u, (uintptr_t)(&((struct o_1024a460_v481 *)esi)->p_40));
    t63 = (*out_ecx);
    t64 = (uint32_t)(*out_edx);
    ((struct o_1024a460_v481 *)esi)->f_3c = t62;
    if (t62 == 0)
    {
        eax = t62;
        ecx = t63;
        edx = t64;
        goto L_1024a70c;
    }
    eax = t62;
    ecx = t63;
    edx = t64;
E_1024a6f5:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t65 = XI_CALL_AT(-16, (uintptr_t)g_10329210, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)1u);
    t66 = (*out_ecx);
    t67 = (*out_edx);
    (XI_AT(-24) operator_delete(ebp, &pnx_callee_eax, out_ecx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1024a70c:;
E_1024a70c:;
    ((struct o_1024a460_v515 *)esi)->f_c0 = 0u;
L_1024a71e:;
E_1024a71e:;
    ((struct o_1024a460_v516 *)esi)->f_c4 = 0xffffffffu;
    (XI_AT(-24) operator_delete(ebp, &pnx_callee_eax, out_ecx));
L_1024a731:;
E_1024a731:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1024a714:;
E_1024a714:;
    ((struct o_1024a460_v515 *)esi)->f_c0 = 0u;
    goto L_1024a71e;
    return;
}

#undef bgm_stream_open_wave_file
#undef l_10
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define se_wave_check_magic_step_bgm_stream_open_wave_file(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) (XI_SP(a20) se_wave_check_magic_step_bgm_stream_open_wave_file(((a0) == 0x1024a47cu ? 1u : (a0) == 0x1024a481u ? 2u : (a0) == 0x1024a488u ? 3u : (a0) == 0x1024a499u ? 4u : (a0) == 0x1024a49fu ? 5u : (a0) == 0x1024a4aeu ? 6u : (a0) == 0x1024a4bbu ? 7u : (a0) == 0x1024a4c2u ? 8u : (a0) == 0x1024a4cfu ? 9u : (a0) == 0x1024a4d8u ? 10u : (a0) == 0x1024a4deu ? 11u : (a0) == 0x1024a4e6u ? 12u : (a0) == 0x1024a530u ? 13u : (a0) == 0x1024a55du ? 14u : (a0) == 0x1024a565u ? 15u : (a0) == 0x1024a60du ? 16u : (a0) == 0x1024a621u ? 17u : (a0) == 0x1024a627u ? 18u : (a0) == 0x1024a633u ? 19u : (a0) == 0x1024a637u ? 20u : (a0) == 0x1024a640u ? 21u : (a0) == 0x1024a644u ? 22u : (a0) == 0x1024a64du ? 23u : (a0) == 0x1024a656u ? 24u : (a0) == 0x1024a6b9u ? 25u : (a0) == 0x1024a6beu ? 26u : (a0) == 0x1024a6c1u ? 27u : (a0) == 0x1024a6f5u ? 28u : (a0) == 0x1024a70cu ? 29u : (a0) == 0x1024a714u ? 30u : (a0) == 0x1024a71eu ? 31u : (a0) == 0x1024a731u ? 32u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (struct o_1024a460_16 *)(uintptr_t)(a16), (struct o_1002b390_4 *)(uintptr_t)(a17), (struct o_10001e70_v187 *)(uintptr_t)(a18), (struct o_1024a370_v48 *)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28)))
