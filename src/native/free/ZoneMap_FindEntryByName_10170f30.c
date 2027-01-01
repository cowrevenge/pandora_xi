/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10170f30 */
#define XI_TYPED
#include "ZoneMap_FindEntryByName_10170f30.h"

/* not converted yet: fn_10312980 */
#ifdef XI_JUDGE32
#include "fn_10312980_10312980.h"
#define fn_10312980(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(fn_10312980)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t fn_10312980(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t ZoneMap_FindEntryByName(struct o_10170f30_0 *self, uintptr_t arg1, uint32_t arg2, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    if (arg2 != 0u)
    {
        esi = (uintptr_t)self->f_4;
        goto L_10170f69;
    }
    esi = (uintptr_t)self->f_4;
    if (esi == 0)
    {
        goto L_10170f61;
    }
    ecx = (uintptr_t)self;
    edx = in_edx;
L_10170f48:;
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = ((uint32_t)fn_10312980(arg1, (uintptr_t)(&((struct o_10170f30_v6 *)esi)->p_8), 0x10u, 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        goto L_10170fc6;
    }
    ecx = t2;
    edx = t3;
    if (((struct o_10170f30_v6 *)esi)->f_0 != 0)
    {
        esi = (uintptr_t)((struct o_10170f30_v6 *)esi)->f_0;
        goto L_10170f48;
    }
L_10170f61:;
    return 0u;
L_10170f69:;
    if (esi == 0)
    {
        eax = arg2;
        ecx = (uintptr_t)self;
        goto L_10170f94;
    }
    eax = arg2;
    ecx = (uintptr_t)self;
    edx = in_edx;
L_10170f71:;
    if (((struct o_10170f30_v17 *)esi)->f_dd == 0u)
    {
        eax = (eax & 0xffffff00u) | ((struct o_10170f30_v17 *)esi)->f_dd;
        goto L_10170f8e;
    }
    *out_ecx = (uintptr_t)(&((struct o_10170f30_v17 *)esi)->p_8);
    *out_edx = edx;
    t4 = ((uint32_t)fn_10312980(arg1, (uintptr_t)(&((struct o_10170f30_v17 *)esi)->p_8), 0x10u, 0u));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0u)
    {
        goto L_10170fc6;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
L_10170f8e:;
    if (((struct o_10170f30_v17 *)esi)->f_0 != 0)
    {
        esi = (uintptr_t)((struct o_10170f30_v17 *)esi)->f_0;
        goto L_10170f71;
    }
L_10170f94:;
    if (self->f_4 == 0)
    {
        goto L_10170f61;
    }
    esi = (uintptr_t)self->f_4;
L_10170f9b:;
    if (((struct o_10170f30_v17 *)esi)->f_dd != 0u)
    {
        eax = (eax & 0xffffff00u) | ((struct o_10170f30_v17 *)esi)->f_dd;
        goto L_10170fb8;
    }
    *out_ecx = ecx;
    t7 = ((uint32_t)fn_10312980(arg1, (uintptr_t)(&((struct o_10170f30_v17 *)esi)->p_8), 0x10u, 0u));
    t8 = (*out_ecx);
    if (t7 == 0u)
    {
        goto L_10170fc6;
    }
    eax = t7;
    ecx = t8;
L_10170fb8:;
    if (((struct o_10170f30_v17 *)esi)->f_0 != 0)
    {
        esi = (uintptr_t)((struct o_10170f30_v17 *)esi)->f_0;
        goto L_10170f9b;
    }
    return 0u;
L_10170fc6:;
    return esi;
    return eax;
}

#undef fn_10312980

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_FindEntryByName(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)ZoneMap_FindEntryByName((struct o_10170f30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
