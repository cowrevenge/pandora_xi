/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101df620 */
#define XI_TYPED
#include "menu_persona_OnCreate_101df620.h"
#include "Allocator_Generic_10311bfb.h"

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
#define file_buffer_alloc_and_read(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19) (file_buffer_alloc_and_read)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
#define file_buffer_alloc_and_read(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19) (file_buffer_alloc_and_read)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#endif
#else
extern void file_buffer_alloc_and_read(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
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
/* not converted yet: get_font_by_index */
#ifdef XI_JUDGE32
#include "get_font_by_index_101c8c30.h"
#define get_font_by_index(a0, a1) (get_font_by_index)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void get_font_by_index(uintptr_t, uintptr_t *);
#endif
/* not converted yet: KaMenuMagicSort_wraps_CeilDiv10Max10_wrapper */
#ifdef XI_JUDGE32
#include "KaMenuMagicSort_wraps_CeilDiv10Max10_wrapper_101df130.h"
#ifdef XI_STACK
#define KaMenuMagicSort_wraps_CeilDiv10Max10_wrapper(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(KaMenuMagicSort_wraps_CeilDiv10Max10_wrapper)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define KaMenuMagicSort_wraps_CeilDiv10Max10_wrapper(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(KaMenuMagicSort_wraps_CeilDiv10Max10_wrapper)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t KaMenuMagicSort_wraps_CeilDiv10Max10_wrapper(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define KaMenuMagicSort_wraps_CeilDiv10Max10_wrapper(sp, ...) (KaMenuMagicSort_wraps_CeilDiv10Max10_wrapper)(__VA_ARGS__)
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
void menu_persona_OnCreate(struct o_101df620_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_101611a0_t3 *t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_n8949 **t19;
    uint32_t t2;
    uint32_t t20;
    void *t3;
    uint32_t t4;
    struct o_101611a0_t3 *t5;
    uint32_t t6;
    struct o_101611a0_t3 *t7;
    uint32_t t8;
    struct o_101611a0_t3 *t9;
    ecx = (uintptr_t)self;
    edx = in_edx;
    edi = 0u;
L_101df626:;
    t1 = g_1037f1dc[(int32_t)((uint32_t)edi)];
    *out_eax = t1;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uint32_t)edx;
    t2 = ((uint32_t)KaMenuMagicSort_wraps_CeilDiv10Max10_wrapper(-8, (uintptr_t)((void *)(*out_ecx)), t1, (uint32_t)edx, out_ecx, out_edx));
    t3 = ((void *)(*out_ecx));
    t4 = (uint32_t)(*out_edx);
    self->a_60[(int32_t)((uint32_t)edi)] = (uint8_t)((uint8_t)t2);
    if (((int32_t)((uint32_t)edi + 1u)) < 9)
    {
        ecx = (uintptr_t)t3;
        edx = t4;
        edi = (uint32_t)edi + 1u;
        goto L_101df626;
    }
    ecx = (uintptr_t)t3;
    edx = t4;
    if (self->f_98 != 0)
    {
        eax = (uintptr_t)self->f_98;
    }
    else
    {
        eax = (uintptr_t)self->f_98;
        *out_eax = eax;
        t5 = ((struct o_101611a0_t3 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x68u), out_eax, out_ecx, out_edx)));
        t6 = (uint32_t)(*out_edx);
        if (t5 == 0)
        {
            edx = t6;
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t5;
            edx = t6;
            *out_eax = (uintptr_t)((struct o_101611a0_t3 *)eax);
            *out_edx = (uint32_t)edx;
            t7 = (YkCommon_Init(-4, (uintptr_t)((struct o_101611a0_t3 *)eax), in_ebp, in_ebx, edi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi), ((struct o_101611a0_t3 *)(*out_eax)));
            t8 = (uint32_t)(*out_edx);
            eax = (uintptr_t)t7;
            edx = t8;
        }
        self->f_98 = ((struct o_101611a0_t3 *)eax);
    }
    *out_eax = eax;
    *out_edx = edx;
    t9 = self->f_98;
    t10 = (uint32_t)(file_buffer_alloc_and_read(-16, 0x0u, (uintptr_t)t9, 0xau, in_ebx, edi, edx, in_esi, in_ebp, in_ebx, edi, in_esi, 0xau, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    t13 = Scene_GetTableValue(-16, 0x1au, t12, out_edx);
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = self->f_98;
    t16 = ((uint32_t)file_read_whole_now(-16, 0x0u, (uintptr_t)t15, t13, in_ebx, edi, edx, in_esi, in_ebx, in_esi, t13, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    t19 = (get_font_by_index(2u, out_eax), ((struct o_n8949 **)(*out_eax)));
    t20 = (*t19)->f_6b0;
    self->f_49 = (uint8_t)0u;
    self->f_34 = t20;
    self->f_2e = (uint8_t)0u;
    self->f_2f = (uint8_t)6u;
    self->f_50 = 0xffffffffu;
    *out_edx = t20;
    return;
}

#undef YkCommon_Init
#undef file_buffer_alloc_and_read
#undef file_read_whole_now
#undef get_font_by_index
#undef KaMenuMagicSort_wraps_CeilDiv10Max10_wrapper
#undef Scene_GetTableValue

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_persona_OnCreate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) menu_persona_OnCreate((struct o_101df620_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
