/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031676f */
#define XI_TYPED
#include "free_DllMainCRTStartup_1031676f_1031676f.h"
#include "DllMain_1000f5a0.h"

/* not converted yet: free_CRT_INIT_10316696 */
#ifdef XI_JUDGE32
#include "free_CRT_INIT_10316696_10316696.h"
#ifdef XI_STACK
#define free_CRT_INIT_10316696(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) ((uintptr_t)(uint32_t)(free_CRT_INIT_10316696)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define free_CRT_INIT_10316696(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) ((uintptr_t)(uint32_t)(free_CRT_INIT_10316696)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t free_CRT_INIT_10316696(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_CRT_INIT_10316696(sp, ...) (free_CRT_INIT_10316696)(__VA_ARGS__)
#endif
uintptr_t free_DllMainCRTStartup_1031676f(uint32_t pnx_entry, void *self, uint32_t arg1, uint32_t arg3, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fs_base, uint32_t in_zf, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_1000f5a0_v174 **t2;
    uintptr_t t20;
    void *t3;
    uintptr_t t4;
    uintptr_t t5;
    void *t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10316782;
        case 2:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031678b;
        case 3:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10316790;
        case 4:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10316795;
        case 5:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1031679e;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103167a3;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103167a7;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103167af;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103167b1;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103167b3;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103167b7;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103167bf;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103167c7;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103167cb;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103167d3;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103167d7;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103167dc;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103167e4;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103167e8;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103167eb;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103167f1;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103167fa;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103167ff;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10316802;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10316805;
        default:
            break;
    }
    if (arg_0x8 != 0)
    {
        esi = arg_0x8;
        goto L_1031678b;
    }
    esi = arg_0x8;
E_10316782:;
    t1 = g_109b2708;
    eax = (uintptr_t)((struct o_1000f5a0_v174 **)in_eax);
    ecx = (uintptr_t)self;
    edx = in_edx;
    zf = t1 == 0u;
L_103167b1:;
E_103167b1:;
    if (!zf)
    {
        goto L_103167b7;
    }
L_103167b3:;
E_103167b3:;
    eax = 0u;
L_10316805:;
E_10316805:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1031678b:;
E_1031678b:;
    if (esi == 1u)
    {
        goto L_10316795;
    }
E_10316790:;
    if (esi != 2u)
    {
        eax = (uintptr_t)((struct o_1000f5a0_v174 **)in_eax);
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_103167b7;
    }
L_10316795:;
E_10316795:;
    if (g_109f9428 == 0)
    {
        eax = (uintptr_t)g_109f9428;
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_103167a7;
    }
    eax = (uintptr_t)g_109f9428;
E_1031679e:;
    *out_eax = eax;
    *out_edx = in_edx;
    t2 = (struct o_1000f5a0_v174 **)((struct o_1000f5a0_v174 **)(XI_CALL_AT(-16, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)esi, (uintptr_t)arg3)));
    t3 = ((void *)(*out_ecx));
    t4 = (*out_edx);
    eax = (uintptr_t)t2;
    ecx = (uintptr_t)t3;
    edx = t4;
E_103167a3:;
    if (eax == 0)
    {
        goto L_103167b3;
    }
L_103167a7:;
E_103167a7:;
    *out_eax = eax;
    {
        l_1c.f_0 = arg1;
        l_14.f_0 = arg3;
        pnx_callee_eax = (*out_eax);
        t5 = free_CRT_INIT_10316696(-32, 0x0u, ecx, esi, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fs_base, &pnx_callee_eax, out_ecx, out_edx);
    }
    t6 = ((void *)(*out_ecx));
    t7 = (*out_edx);
    eax = t5;
    ecx = (uintptr_t)t6;
    edx = t7;
E_103167af:;
    zf = eax == 0;
    goto L_103167b1;
L_103167b7:;
E_103167b7:;
    *out_eax = (uintptr_t)((struct o_1000f5a0_v174 **)eax);
    {
        l_14.f_0 = arg3;
        pnx_callee_eax = (uintptr_t)((struct o_1000f5a0_v174 **)(*out_eax));
        t8 = (XI_AT(-32) DllMain(0u, ((void *)ecx), arg1, esi, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_103167bf:;
    arg_0x8 = eax;
    if (esi != 1u)
    {
        goto L_103167d3;
    }
E_103167c7:;
    if (eax != 0)
    {
        goto L_10316802;
    }
E_103167cb:;
    *out_eax = eax;
    {
        l_1c.f_0 = arg1;
        l_14.f_0 = arg3;
        pnx_callee_eax = (*out_eax);
        t11 = free_CRT_INIT_10316696(-32, 0x0u, ecx, eax, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fs_base, &pnx_callee_eax, out_ecx, out_edx);
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
L_103167d3:;
E_103167d3:;
    if (esi == 0)
    {
        goto L_103167dc;
    }
E_103167d7:;
    if (esi != 3u)
    {
        goto L_10316802;
    }
L_103167dc:;
E_103167dc:;
    *out_eax = eax;
    {
        l_1c.f_0 = arg1;
        l_14.f_0 = arg3;
        pnx_callee_eax = (*out_eax);
        t14 = free_CRT_INIT_10316696(-32, 0x0u, ecx, esi, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fs_base, &pnx_callee_eax, out_ecx, out_edx);
    }
    t15 = (uint32_t)(*out_ecx);
    t16 = (uint32_t)(*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_103167e4:;
    if (eax == 0)
    {
    E_103167e8:;
        t17 = arg_0x8;
        arg_0x8 = (uint32_t)t17 & (uint32_t)eax;
    }
E_103167eb:;
    t18 = arg_0x8;
    if (t18 != 0)
    {
    E_103167f1:;
        if (g_109f9428 != 0)
        {
            eax = (uintptr_t)g_109f9428;
        E_103167fa:;
            *out_eax = eax;
            *out_edx = edx;
            t19 = XI_CALL_AT(-16, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)esi, (uintptr_t)arg3);
            t20 = (*out_edx);
            eax = t19;
            edx = t20;
        E_103167ff:;
            arg_0x8 = eax;
        }
    }
L_10316802:;
E_10316802:;
    eax = arg_0x8;
    goto L_10316805;
    return 0u;
}

#undef free_CRT_INIT_10316696
#undef l_10
#undef l_14
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_DllMainCRTStartup_1031676f(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a14) free_DllMainCRTStartup_1031676f(((a0) == 0x10316782u ? 1u : (a0) == 0x1031678bu ? 2u : (a0) == 0x10316790u ? 3u : (a0) == 0x10316795u ? 4u : (a0) == 0x1031679eu ? 5u : (a0) == 0x103167a3u ? 6u : (a0) == 0x103167a7u ? 7u : (a0) == 0x103167afu ? 8u : (a0) == 0x103167b1u ? 9u : (a0) == 0x103167b3u ? 10u : (a0) == 0x103167b7u ? 11u : (a0) == 0x103167bfu ? 12u : (a0) == 0x103167c7u ? 13u : (a0) == 0x103167cbu ? 14u : (a0) == 0x103167d3u ? 15u : (a0) == 0x103167d7u ? 16u : (a0) == 0x103167dcu ? 17u : (a0) == 0x103167e4u ? 18u : (a0) == 0x103167e8u ? 19u : (a0) == 0x103167ebu ? 20u : (a0) == 0x103167f1u ? 21u : (a0) == 0x103167fau ? 22u : (a0) == 0x103167ffu ? 23u : (a0) == 0x10316802u ? 24u : (a0) == 0x10316805u ? 25u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
