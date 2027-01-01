/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10225960 */
#define XI_TYPED
#include "KaMenuAbility_load_list_file_10225960.h"
#include "Allocator_Generic_10311bfb.h"
#include "KaMenuAbility_category_is_loaded_10225340.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "file_read_whole_now_101c8380.h"
#include "operator_delete_10311bf0.h"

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
/* not converted yet: KaMenuAbility_set_list_count_and_cursor */
#ifdef XI_JUDGE32
#include "KaMenuAbility_set_list_count_and_cursor_102256f0.h"
#ifdef XI_STACK
#define KaMenuAbility_set_list_count_and_cursor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20) (KaMenuAbility_set_list_count_and_cursor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#else
#define KaMenuAbility_set_list_count_and_cursor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20) (KaMenuAbility_set_list_count_and_cursor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#endif
#else
extern void KaMenuAbility_set_list_count_and_cursor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaMenuAbility_set_list_count_and_cursor(sp, ...) (KaMenuAbility_set_list_count_and_cursor)(__VA_ARGS__)
#endif
void KaMenuAbility_load_list_file(uint32_t pnx_entry, struct o_10225960_1 *self, uint32_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10225960_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    struct o_101613d0_t3 *t7;
    uint32_t t8;
    struct o_101613d0_t3 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_10225960_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1022596a;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225960_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10225973;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225960_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1022598a;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225960_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10225998;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225960_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102259a1;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225960_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102259a3;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225960_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102259a6;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225960_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102259f1;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10225960_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10225a12;
        default:
            break;
    }
    if (self->f_64 == 0)
    {
        eax = self->f_64;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = self->f_64;
    E_1022596a:;
        *out_eax = eax;
        t1 = (uint32_t)(XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t2 = (uint32_t)(*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    }
E_10225973:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t4 = (XI_AT(-12) Allocator_Generic(XI_ROOM(0x1000u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    self->f_64 = t4;
    if (self->f_68 != 0)
    {
        eax = self->f_68;
        edx = t6;
    }
    else
    {
        eax = self->f_68;
        ecx = t5;
        edx = t6;
    E_1022598a:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t7 = ((struct o_101613d0_t3 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x68u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t8 = (uint32_t)(*out_edx);
        if (t7 == 0)
        {
            edx = t8;
        E_102259a1:;
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t7;
            edx = t8;
        E_10225998:;
            *out_eax = (uintptr_t)((struct o_101613d0_t3 *)eax);
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t9 = (YkCommon_Init(-8, (uintptr_t)((struct o_101613d0_t3 *)eax), reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), ((struct o_101613d0_t3 *)pnx_callee_eax));
            }
            t10 = (*out_edx);
            eax = (uintptr_t)t9;
            edx = t10;
        }
    E_102259a3:;
        self->f_68 = (uintptr_t)((struct o_101613d0_t3 *)eax);
    }
E_102259a6:;
    *out_eax = eax;
    *out_edx = edx;
    t11 = self->f_68;
    {
        pnx_callee_eax = (*out_eax);
        t12 = ((uint32_t)file_buffer_alloc_and_read(-12, 0x0u, t11, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebp, reg_ebx, reg_edi, (*out_esi), 0x20u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    t15 = Scene_GetTableValue(0x23u, t14, out_edx);
    t16 = (*out_edx);
    *out_edx = t16;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-12) file_read_whole_now(0u, (struct o_101c8380_1 *)self->f_68, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebx, (struct o_101c8380_1 *)(*out_esi), t15, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t17 = (*out_edx);
    t18 = self->f_64;
    *out_eax = t18;
    *out_edx = t17;
    t19 = g_10662dcc;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (XI_AT(-24) TextInputFiles_ForwardOrExit(0u, (struct o_101c4680_0 *)t19, 0u, 0x60u, t18, 0x1000u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    self->f_6c = 0u;
    self->f_70 = 0u;
    if (((uint8_t)arg1) == 0u)
    {
        eax = ((uint32_t)t20 & 0xffffff00u) | ((uint8_t)arg1);
        ecx = t21;
        edx = t22;
    }
    else
    {
        eax = ((uint32_t)t20 & 0xffffff00u) | ((uint8_t)arg1);
        edx = t22;
    E_102259f1:;
        *((uint8_t *)((unsigned char *)&g_1066716c.f_0_4 + 2)) = (uint8_t)0u;
        g_10666eac.f_0_4 = 0u;
        g_10666eb0 = 0u;
        g_10666eb4 = 0u;
        g_10666eb8 = 0u;
        ecx = 0u;
    }
E_10225a12:;
    *out_eax = (uintptr_t)((struct o_10002760_0 *)eax);
    {
        pnx_callee_eax = (uintptr_t)((struct o_10002760_0 *)(*out_eax));
        t23 = (KaMenuAbility_category_is_loaded(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t24 = g_10666eac.a_0_2[*((uint8_t *)((unsigned char *)&g_1066716c.f_0_4 + 2))].f_0_2;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10002760_0 *)(*out_eax));
        (KaMenuAbility_set_list_count_and_cursor(-16, 0x0u, (uintptr_t)self, t24, (uint8_t)t23, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
    *out_esi = in_esi;
    return;
}

#undef YkCommon_Init
#undef file_buffer_alloc_and_read
#undef KaMenuAbility_set_list_count_and_cursor
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbility_load_list_file(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) KaMenuAbility_load_list_file(((a0) == 0x1022596au ? 1u : (a0) == 0x10225973u ? 2u : (a0) == 0x1022598au ? 3u : (a0) == 0x10225998u ? 4u : (a0) == 0x102259a1u ? 5u : (a0) == 0x102259a3u ? 6u : (a0) == 0x102259a6u ? 7u : (a0) == 0x102259f1u ? 8u : (a0) == 0x10225a12u ? 9u : 0u), (struct o_10225960_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10225960_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
