/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10026890 */
#define XI_TYPED
#include "CYyIcon_CYyIcon_ctor_10026890.h"
#include "CYyIcon_do_Copy16Bytes_1001d940.h"
#include "Mem_AllocDefault_1002c890.h"
#include "TexMgr_Enqueue_1003ab80.h"
#include "texture_object_ctor_10039920.h"

uintptr_t CYyIcon_CYyIcon_ctor(uint32_t pnx_entry, struct o_10026890_1 *self, uintptr_t arg1, struct o_10026890_3 *arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, struct o_10026890_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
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
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100268f7;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10026900;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10026902;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10026909;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1002693c;
        default:
            break;
    }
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
    t1 = (uint32_t)(XI_AT(-16) Mem_AllocDefault(0x48u, (*out_edx), out_ecx, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        ecx = t2;
        edx = t3;
    E_10026900:;
        eax = 0u;
    }
    else
    {
        eax = t1;
        edx = t3;
    E_100268f7:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_esi = (*out_esi);
            t4 = ((XI_AT(-12) texture_object_ctor((struct o_10039920_0 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
E_10026902:;
    self->f_8 = (uintptr_t)((struct o_10026890_v43 *)eax);
    if (((struct o_10026890_v43 *)eax) != 0)
    {
    E_10026909:;
        t7 = (arg2->f_0_1 >> 4u) & 7u;
        t8 = ((uint32_t)ecx & 0xffffff00u) | (arg2->f_0_1 >> 7u);
        (XI_AT(-28) CYyIcon_do_Copy16Bytes(0u, t7, ((struct o_1001d940_2 *)eax), (uintptr_t)(((unsigned char *)&arg2->f_0_4 + 1)), t8, (*out_eax), reg_ebx, (*out_edi), t7, (*out_esi), in_zf, reg_ebx, (*out_edi), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t9 = (*out_edx);
        t10 = self->f_8;
        *out_edx = t9;
        (TexMgr_Enqueue(t10, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t11 = (*out_edx);
        ((struct o_10026890_v67 *)self->f_8)->f_4 = (uint32_t)((uint32_t)((struct o_10026890_v67 *)self->f_8)->f_4 + 1u);
        edx = t11;
    }
E_1002693c:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uintptr_t)self;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyIcon_CYyIcon_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a10) CYyIcon_CYyIcon_ctor(((a0) == 0x100268f7u ? 1u : (a0) == 0x10026900u ? 2u : (a0) == 0x10026902u ? 3u : (a0) == 0x10026909u ? 4u : (a0) == 0x1002693cu ? 5u : 0u), (struct o_10026890_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10026890_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_10026890_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
