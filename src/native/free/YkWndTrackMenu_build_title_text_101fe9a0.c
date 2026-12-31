/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fe9a0 */
#define XI_TYPED
#include "YkWndTrackMenu_build_title_text_101fe9a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: TargetMenu_SetText */
#ifdef XI_JUDGE32
#include "TargetMenu_SetText_10150ce0.h"
#ifdef XI_STACK
#define TargetMenu_SetText(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(TargetMenu_SetText)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7)))
#else
#define TargetMenu_SetText(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(TargetMenu_SetText)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t TargetMenu_SetText(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define TargetMenu_SetText(sp, ...) (TargetMenu_SetText)(__VA_ARGS__)
#endif
/* not converted yet: YkCommon_Init */
#ifdef XI_JUDGE32
#include "YkCommon_Init_101c8260.h"
#ifdef XI_STACK
#define YkCommon_Init(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (YkCommon_Init)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define YkCommon_Init(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (YkCommon_Init)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void YkCommon_Init(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkCommon_Init(sp, ...) (YkCommon_Init)(__VA_ARGS__)
#endif
/* not converted yet: file_buffer_alloc_and_read */
#ifdef XI_JUDGE32
#include "file_buffer_alloc_and_read_101c8290.h"
#ifdef XI_STACK
#define file_buffer_alloc_and_read(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(file_buffer_alloc_and_read)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define file_buffer_alloc_and_read(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(file_buffer_alloc_and_read)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t file_buffer_alloc_and_read(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define file_buffer_alloc_and_read(sp, ...) (file_buffer_alloc_and_read)(__VA_ARGS__)
#endif
/* not converted yet: file_read_whole_now */
#ifdef XI_JUDGE32
#include "file_read_whole_now_101c8380.h"
#ifdef XI_STACK
#define file_read_whole_now(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(file_read_whole_now)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define file_read_whole_now(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(file_read_whole_now)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t file_read_whole_now(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define file_read_whole_now(sp, ...) (file_read_whole_now)(__VA_ARGS__)
#endif
/* not converted yet: Scene_GetTableValue */
#ifdef XI_JUDGE32
#include "Scene_GetTableValue_1025b580.h"
#ifdef XI_STACK
#define Scene_GetTableValue(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(Scene_GetTableValue)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define Scene_GetTableValue(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(Scene_GetTableValue)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t Scene_GetTableValue(uintptr_t, uintptr_t, uintptr_t *);
#define Scene_GetTableValue(sp, ...) (Scene_GetTableValue)(__VA_ARGS__)
#endif
uintptr_t YkWndTrackMenu_build_title_text(uint32_t pnx_entry, struct o_101fe9a0_1 *self, struct o_1011ae30_v11 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_101fe9a0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (uintptr_t)((struct o_101613d0_t3 *)(*out_eax));
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_101613d0_t3 *t10;
    uint32_t t11;
    struct o_101613d0_t3 *t12;
    uintptr_t t13;
    struct o_101613d0_t3 *t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_101613d0_t3 *t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_101613d0_t3 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101fe9de;
        case 2:
            eax = (uintptr_t)((struct o_101613d0_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101fe9ec;
        case 3:
            eax = (uintptr_t)((struct o_101613d0_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101fe9f5;
        case 4:
            eax = (uintptr_t)((struct o_101613d0_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101fe9f7;
        case 5:
            eax = (uintptr_t)((struct o_101613d0_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101fe9fa;
        case 6:
            eax = (uintptr_t)((struct o_101613d0_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101fea1e;
        case 7:
            eax = (uintptr_t)((struct o_101613d0_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101fea2e;
        default:
            break;
    }
E_101fe9a0:;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-8, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xdu, (uintptr_t)0x96u);
    t2 = (*out_edx);
    t3 = g_1057847c;
    t4 = TargetMenu_SetText(-16, t3, t1, 2u, eax, t2, 0u, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = XI_CALL_AT(-4, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x54u);
    t8 = (*out_edx);
    arg1->f_40 = t7;
    t9 = (uintptr_t)self->f_14;
    self->f_11 = (uint8_t)0xffu;
    if (t9 != 0)
    {
        eax = t9;
        edx = t8;
    }
    else
    {
        eax = t9;
        edx = t8;
    E_101fe9de:;
        *out_eax = eax;
        t10 = ((struct o_101613d0_t3 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x68u), out_eax, out_ecx, out_edx)));
        t11 = (uint32_t)(*out_edx);
        if (t10 == 0)
        {
            edx = t11;
        E_101fe9f5:;
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t10;
            edx = t11;
        E_101fe9ec:;
            *out_eax = (uintptr_t)((struct o_101613d0_t3 *)eax);
            *out_edx = (uint32_t)edx;
            t12 = (YkCommon_Init(-8, (uintptr_t)((struct o_101613d0_t3 *)eax), in_ebp, in_ebx, in_edi, 0u, out_eax, out_ecx, out_edx, &pnx_callee_esi), ((struct o_101613d0_t3 *)(*out_eax)));
            t13 = (*out_edx);
            eax = (uintptr_t)t12;
            edx = t13;
        }
    E_101fe9f7:;
        self->f_14 = ((struct o_101613d0_t3 *)eax);
    }
E_101fe9fa:;
    *out_eax = eax;
    *out_edx = edx;
    t14 = self->f_14;
    t15 = ((uint32_t)file_buffer_alloc_and_read(-12, 0x0u, (uintptr_t)t14, 0xau, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, 0xau, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t16 = (uint32_t)(*out_ecx);
    t17 = (*out_edx);
    t18 = Scene_GetTableValue(-12, 0x26u, t17, out_edx);
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = self->f_14;
    *out_eax = ((uint32_t)file_read_whole_now(-12, 0x0u, (uintptr_t)t20, t18, in_ebx, in_edi, edx, in_esi, in_ebx, in_esi, t18, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (self->f_c == 0)
    {
        eax = self->f_c;
        edx = t22;
    }
    else
    {
        eax = self->f_c;
        ecx = t21;
        edx = t22;
    E_101fea1e:;
        *out_eax = eax;
        t23 = (uint32_t)(XI_AT(-12) operator_delete(eax, out_eax, out_ecx));
        t24 = (*out_edx);
        self->f_c = 0u;
        eax = t23;
        edx = t24;
    }
E_101fea2e:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef TargetMenu_SetText
#undef YkCommon_Init
#undef file_buffer_alloc_and_read
#undef file_read_whole_now
#undef Scene_GetTableValue
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrackMenu_build_title_text(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a9) YkWndTrackMenu_build_title_text(((a0) == 0x101fe9deu ? 1u : (a0) == 0x101fe9ecu ? 2u : (a0) == 0x101fe9f5u ? 3u : (a0) == 0x101fe9f7u ? 4u : (a0) == 0x101fe9fau ? 5u : (a0) == 0x101fea1eu ? 6u : (a0) == 0x101fea2eu ? 7u : 0u), (struct o_101fe9a0_1 *)(uintptr_t)(a1), (struct o_1011ae30_v11 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_101fe9a0_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
