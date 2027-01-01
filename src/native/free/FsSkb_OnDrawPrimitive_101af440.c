/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101af440 */
#define XI_TYPED
#include "FsSkb_OnDrawPrimitive_101af440.h"
#include "FsSkb_pasteShape_101af7f0.h"
#include "FsSkb_pasteShapes_101af750.h"

/* not converted yet: FsSkb__GetCurrentKeyTableData */
#ifdef XI_JUDGE32
#include "FsSkb__GetCurrentKeyTableData_101af630.h"
#define FsSkb__GetCurrentKeyTableData(a0) ((uintptr_t)(uint32_t)(FsSkb__GetCurrentKeyTableData)((unsigned char *)(uintptr_t)(a0)))
#else
extern uintptr_t FsSkb__GetCurrentKeyTableData(uintptr_t);
#endif
uintptr_t FsSkb_OnDrawPrimitive(struct o_101af440_0 *self, uint32_t in_edi, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_c;
    struct o_101af440_v3 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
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
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = ((struct o_101af440_v3 *)FsSkb__GetCurrentKeyTableData((uintptr_t)self));
    t2 = (uint32_t)(*out_edx);
    if (self->f_14 == 0)
    {
        edx = t2;
        edi = (uintptr_t)t1;
        self->f_8->f_62 = (uint8_t)1u;
    }
    else
    {
        edx = t2;
        edi = (uintptr_t)t1;
        self->f_8->f_62 = (uint8_t)0u;
    }
    if (self->f_18 != 0)
    {
        eax = (uintptr_t)self->f_18;
        if (edi != 0)
        {
            t3 = ((struct o_101af440_v6 *)edi)->f_4;
            *out_edx = t3;
            (XI_AT(-24) FsSkb_pasteShapes((struct o_101af750_0 *)self, 0x53u, 8u, t3, &reg_ecx, out_edx));
            t4 = (*out_edx);
            edx = t4;
        }
    }
    if (((struct o_10001240_v326 *)g_10456a28)->f_8_4 != 0)
    {
        eax = g_10456a28;
    }
    else
    {
        eax = g_10456a28;
        t5 = ((struct o_101af440_v6 *)edi)->f_c;
        *out_edi = edi;
        *out_eax = eax;
        *out_edx = edx;
        t6 = (XI_AT(-20) FsSkb_pasteShape((struct o_101af7f0_0 *)self, 4u, t5, reg_ebx, (*out_edi), (*out_edx), reg_esi, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx));
        t7 = (*out_edx);
        if (((struct o_101af440_v6 *)edi)->f_10 != 0u)
        {
            eax = ((uint32_t)t6 & 0xffffff00u) | ((struct o_101af440_v6 *)edi)->f_10;
            edx = t7;
            *out_edi = edi;
            *out_eax = (uint32_t)eax;
            *out_edx = edx;
            t10 = (XI_AT(-20) FsSkb_pasteShape((struct o_101af7f0_0 *)self, 1u, 0x11u, reg_ebx, (*out_edi), (*out_edx), reg_esi, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx));
            t11 = (*out_edx);
            *out_edi = edi;
            *out_edx = t11;
            t12 = (XI_AT(-20) FsSkb_pasteShape((struct o_101af7f0_0 *)self, 2u, 0x11u, reg_ebx, (*out_edi), (*out_edx), reg_esi, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx));
            t13 = (*out_edx);
            *out_edi = edi;
            *out_edx = t13;
            t14 = (XI_AT(-20) FsSkb_pasteShape((struct o_101af7f0_0 *)self, 3u, 0x11u, reg_ebx, (*out_edi), (*out_edx), reg_esi, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx));
            t15 = (*out_edx);
            *out_edi = edi;
            *out_edx = t15;
            t16 = (XI_AT(-20) FsSkb_pasteShape((struct o_101af7f0_0 *)self, 0x55u, 0x13u, reg_ebx, (*out_edi), (*out_edx), reg_esi, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx));
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
            loc_c = 0x13u;
        }
        else
        {
            eax = ((uint32_t)t6 & 0xffffff00u) | ((struct o_101af440_v6 *)edi)->f_10;
            edx = t7;
            *out_edi = edi;
            *out_eax = (uint32_t)eax;
            *out_edx = edx;
            t8 = (XI_AT(-20) FsSkb_pasteShape((struct o_101af7f0_0 *)self, 0x55u, 0xcu, reg_ebx, (*out_edi), (*out_edx), reg_esi, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx));
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
            loc_c = 0x1adu;
        }
        *out_edi = edi;
        *out_eax = eax;
        *out_edx = edx;
        t18 = (XI_AT(-20) FsSkb_pasteShape((struct o_101af7f0_0 *)self, 0x56u, loc_c, reg_ebx, (*out_edi), (*out_edx), reg_esi, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx));
        t19 = (*out_edx);
        *out_edi = edi;
        *out_edx = t19;
        t20 = (XI_AT(-20) FsSkb_pasteShape((struct o_101af7f0_0 *)self, 0x57u, 0x1b1u, reg_ebx, (*out_edi), (*out_edx), reg_esi, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx));
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
    }
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef FsSkb__GetCurrentKeyTableData

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSkb_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) FsSkb_OnDrawPrimitive((struct o_101af440_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
