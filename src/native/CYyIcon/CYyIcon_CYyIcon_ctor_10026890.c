/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10026890 */
#define XI_TYPED
#include "CYyIcon_CYyIcon_ctor_10026890.h"
#include "Mem_AllocDefault_1002c890.h"
#include "texture_object_ctor_10039920.h"

/* not converted yet: CYyIcon_do_Copy16Bytes */
#ifdef XI_JUDGE32
#include "CYyIcon_do_Copy16Bytes_1001d940.h"
#ifdef XI_STACK
#define CYyIcon_do_Copy16Bytes(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18) (CYyIcon_do_Copy16Bytes)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define CYyIcon_do_Copy16Bytes(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18) (CYyIcon_do_Copy16Bytes)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void CYyIcon_do_Copy16Bytes(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CYyIcon_do_Copy16Bytes(sp, ...) (CYyIcon_do_Copy16Bytes)(__VA_ARGS__)
#endif
/* not converted yet: TexMgr_Enqueue */
#ifdef XI_JUDGE32
#include "TexMgr_Enqueue_1003ab80.h"
#define TexMgr_Enqueue(a0, a1, a2, a3) (TexMgr_Enqueue)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void TexMgr_Enqueue(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
struct o_10026890_v75 *CYyIcon_CYyIcon_ctor(uint32_t pnx_entry, struct o_10026890_1 *self, uint32_t arg1, struct o_10026890_3 *arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, struct o_10026890_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    struct o_1001d800_8 *t1;
    struct o_10026890_v66 *t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1001d800_8 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1001d800_8 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_100268f7;
        case 2:
            eax = (uintptr_t)((struct o_1001d800_8 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10026900;
        case 3:
            eax = (uintptr_t)((struct o_1001d800_8 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10026902;
        case 4:
            eax = (uintptr_t)((struct o_1001d800_8 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10026909;
        case 5:
            eax = (uintptr_t)((struct o_1001d800_8 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1002693c;
        default:
            break;
    }
E_10026890:;
    self->f_4 = arg1;
    self->f_0 = (uintptr_t)c_1032a494;
    self->f_18 = 0x3f800000u;
    self->f_34 = 0x3f800000u;
    self->f_50 = 0x3f800000u;
    self->f_6c = 0x3f800000u;
    self->f_14 = 0u;
    self->f_30 = 0u;
    self->f_4c = 0u;
    self->f_68 = 0u;
    self->f_1c = 0x80808080u;
    self->f_38 = 0x80808080u;
    self->f_54 = 0x80808080u;
    self->f_70 = 0x80808080u;
    self->f_20 = 0u;
    self->f_3c = 0x3f800000u;
    self->f_58 = 0u;
    self->f_74 = 0x3f800000u;
    self->f_24 = 0u;
    self->f_40 = 0u;
    self->f_5c = 0x3f800000u;
    self->f_78 = 0x3f800000u;
    *out_eax = 0x3f800000u;
    *out_ecx = 0x80808080u;
    *out_edx = in_edx;
    t1 = ((struct o_1001d800_8 *)(XI_AT(-16) Mem_AllocDefault(0x48u, edx, out_ecx, out_edx)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        ecx = t2;
        edx = t3;
    E_10026900:;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t3;
    E_100268f7:;
        *out_eax = (uintptr_t)((struct o_1001d800_8 *)eax);
        *out_edx = edx;
        t4 = ((XI_AT(-12) texture_object_ctor((struct o_10039920_0 *)((struct o_1001d800_8 *)eax), out_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_1001d800_8 *)(*out_eax)));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = (uintptr_t)t4;
        ecx = t5;
        edx = t6;
    }
E_10026902:;
    self->f_8 = (struct o_10026890_v66 *)((struct o_10026890_v42 *)eax);
    if (((struct o_10026890_v42 *)eax) != 0)
    {
    E_10026909:;
        t7 = (arg2->f_0 >> 4u) & 7u;
        t8 = ((uint32_t)ecx & 0xffffff00u) | (arg2->f_0 >> 7u);
        (CYyIcon_do_Copy16Bytes(-28, 0x0u, t7, (uintptr_t)((struct o_10026890_v48 *)eax), (uintptr_t)(&arg2->p_1), t8, (*out_eax), in_ebx, in_edi, t7, in_esi, in_zf, in_ebx, in_edi, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
        t9 = (*out_edx);
        t10 = self->f_8;
        *out_edx = t9;
        (TexMgr_Enqueue((uintptr_t)t10, out_eax, out_ecx, out_edx), 0u);
        t11 = (*out_edx);
        self->f_8->f_4 = (uint32_t)(self->f_8->f_4 + 1u);
        edx = t11;
    }
E_1002693c:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (struct o_10026890_v75 *)self;
    return ((struct o_10026890_v75 *)eax);
}

#undef CYyIcon_do_Copy16Bytes
#undef TexMgr_Enqueue
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyIcon_CYyIcon_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a10) CYyIcon_CYyIcon_ctor(((a0) == 0x100268f7u ? 1u : (a0) == 0x10026900u ? 2u : (a0) == 0x10026902u ? 3u : (a0) == 0x10026909u ? 4u : (a0) == 0x1002693cu ? 5u : 0u), (struct o_10026890_1 *)(uintptr_t)(a1), (a2), (struct o_10026890_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_10026890_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
