/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101613d0 */
#define XI_TYPED
#include "CTkMenuMng_fn_101613d0_101613d0.h"
#include "Allocator_Generic_10311bfb.h"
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
void CTkMenuMng_fn_101613d0(struct o_101613d0_0 *self, uint32_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_101613d0_t3 *t1;
    struct o_101613d0_t3 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t2;
    struct o_101613d0_t3 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint8_t)arg1) >= 1u)
    {
        if (self->f_18 != 0)
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
        else
        {
            eax = (uintptr_t)self->f_18;
            *out_eax = eax;
            {
                l_8.f_0 = in_esi;
                l_4.f_0 = in_ebx;
                pnx_callee_eax = (*out_eax);
                *out_edx = in_edx;
                t1 = ((struct o_101613d0_t3 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x68u), &pnx_callee_eax, out_ecx, out_edx)));
            }
            t2 = (uint32_t)(*out_edx);
            if (t1 == 0)
            {
                edx = t2;
                eax = 0u;
            }
            else
            {
                eax = (uintptr_t)t1;
                edx = t2;
                *out_eax = (uintptr_t)((struct o_101613d0_t3 *)eax);
                *out_edx = (uint32_t)edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t3 = (YkCommon_Init(-12, (uintptr_t)((struct o_101613d0_t3 *)eax), reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), ((struct o_101613d0_t3 *)pnx_callee_eax));
                }
                t4 = (*out_edx);
                eax = (uintptr_t)t3;
                edx = t4;
            }
            self->f_18 = (struct o_101613d0_t3 *)eax;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t5 = ((uint32_t)file_buffer_alloc_and_read(-16, 0x0u, eax, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, 0x20u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t6 = (*out_ecx);
            t7 = (*out_edx);
            t8 = Scene_GetTableValue(0x1fu, t7, out_edx);
            t9 = (*out_edx);
            *out_edx = t9;
            t10 = self->f_18;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-16) file_read_whole_now(0u, (struct o_101c8380_1 *)t10, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, (struct o_101c8380_1 *)reg_esi, t8, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t11 = (*out_ecx);
            t12 = (*out_edx);
            ecx = t11;
            edx = t12;
        }
        if (self->f_20 == 0)
        {
            eax = self->f_20;
        }
        else
        {
            eax = self->f_20;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t13 = (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
            t14 = (uint32_t)(*out_ecx);
            t15 = (*out_edx);
            eax = t13;
            ecx = t14;
            edx = t15;
        }
        *out_eax = eax;
        {
            l_8.f_0 = in_esi;
            l_4.f_0 = in_ebx;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t16 = (XI_AT(-16) Allocator_Generic(XI_ROOM(0x200u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t17 = (*out_edx);
        self->f_1c_1 = (uint8_t)((uint8_t)arg1);
        self->f_20 = t16;
        t18 = ((uint8_t)arg1) + 0x18837u;
        self->f_24 = t18;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-28) TextInputFiles_ForwardOrExit(0u, (struct o_101c4680_0 *)g_10662dcc, 0u, t18, t16, 0x200u, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
    }
    return;
}

#undef YkCommon_Init
#undef file_buffer_alloc_and_read
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_fn_101613d0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) CTkMenuMng_fn_101613d0((struct o_101613d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
