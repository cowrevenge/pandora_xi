/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018e800 */
#define XI_TYPED
#include "FsBufferedLog_load_page_from_file_1018e800.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsLogPage_InitPage_1018e0a0.h"
#include "chat_log_make_filename_1018e170.h"

/* not converted yet: FsLogPage_load */
#ifdef XI_JUDGE32
#include "FsLogPage_load_1018e1d0.h"
#ifdef XI_STACK
#define FsLogPage_load(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(FsLogPage_load)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define FsLogPage_load(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(FsLogPage_load)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t FsLogPage_load(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsLogPage_load(sp, ...) (FsLogPage_load)(__VA_ARGS__)
#endif
uintptr_t FsBufferedLog_load_page_from_file(struct o_1018e800_0 *self, uint32_t arg1, uintptr_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_118 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_100013c0_t3 l_118;
    struct o_10010020_4 l_114;
    struct o_10010020_4 l_110;
    struct o_10010020_4 l_10c;
    struct o_10010020_4 l_108;
    struct o_10010020_4 l_104;
    struct x_YmMcb l_100;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx = (*out_edx);
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    struct o_1018e800_v16 *t6;
    uint32_t t7;
    uintptr_t t8;
    struct o_1018e800_v24 *t9;
    l_104.f_0 = in_esi;
    l_108.f_0 = in_edi;
    if (self->a_4[(int32_t)arg1] != 0)
    {
        goto L_1018e87e;
    }
    t1 = xi_divu(arg1 + (uint32_t)self->f_58, 0x14u);
    t2 = xi_modu(arg1 + (uint32_t)self->f_58, 0x14u);
    l_10c.f_0 = t2;
    t3 = self->f_5c;
    l_110.f_0 = t3;
    l_114.f_0 = (uintptr_t)(&l_100);
    *out_ecx = 0x14u;
    *out_edx = t3;
    *out_eax = (XI_AT(-280) chat_log_make_filename(((void *)(*out_ecx)), (uintptr_t)(&l_100), t2, t2, edx, 0u, (uintptr_t)(&l_100), t3, out_ecx, out_edx));
    t4 = (uint32_t)(*out_ecx);
    t5 = (*out_edx);
    l_118.f_0 = 0xe0u;
    t6 = ((struct o_1018e800_v16 *)(XI_AT(-284) Allocator_Generic(XI_ROOM(0xe0u), out_eax, out_ecx, out_edx)));
    t7 = (uint32_t)(*out_edx);
    if (t6 == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t6;
        edx = t7;
        t8 = self->f_5c;
        l_10c.f_0 = t8;
        *out_eax = (uintptr_t)((struct o_1018e800_v16 *)eax);
        t9 = (FsLogPage_InitPage((struct o_1018e0a0_0 *)((struct o_1018e800_v16 *)eax), t8, out_eax, out_ecx), ((struct o_1018e800_v24 *)(*out_eax)));
        eax = (uintptr_t)t9;
    }
    l_10c.f_0 = (uintptr_t)(&l_100);
    self->a_4[(int32_t)arg1] = (struct o_1018e780_v6 *)((struct o_1018e800_v24 *)eax);
    *out_edx = (uintptr_t)(&l_100);
    t10 = ((uint32_t)FsLogPage_load(-272, 0x0u, (uintptr_t)((struct o_1018e800_v24 *)eax), (uintptr_t)(&l_100), in_df, in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t11 = (*out_edx);
    t12 = ((((int32_t)t10) >= 0) * 2u) - 1u;
    *out_esi = l_104.f_0;
    *out_edi = l_108.f_0;
    *out_edx = t11;
    return t12;
L_1018e87e:;
    return 1u;
    return eax;
}

#undef FsLogPage_load
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsBufferedLog_load_page_from_file(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) FsBufferedLog_load_page_from_file((struct o_1018e800_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
