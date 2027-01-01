/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101af580 */
#define XI_TYPED
#include "FsSkb__GetKeyboardType_101af580.h"

/* not converted yet: FsSkb__GetCurrentKeyTableData */
#ifdef XI_JUDGE32
#include "FsSkb__GetCurrentKeyTableData_101af630.h"
#define FsSkb__GetCurrentKeyTableData(a0) ((uintptr_t)(uint32_t)(FsSkb__GetCurrentKeyTableData)((unsigned char *)(uintptr_t)(a0)))
#else
extern uintptr_t FsSkb__GetCurrentKeyTableData(uintptr_t);
#endif
uintptr_t FsSkb__GetKeyboardType(struct o_101af580_0 *self, uintptr_t arg1, uintptr_t arg2)
{
    struct o_101aedc0_v193 *eax;
    struct o_101aedc0_v193 *t1;
    uint32_t t2;
    t1 = ((struct o_101aedc0_v193 *)FsSkb__GetCurrentKeyTableData((uintptr_t)self));
    if (arg1 == 1u)
    {
        goto L_101af59e;
    }
    eax = t1;
    if (arg1 == 2u)
    {
        goto L_101af5ae;
    }
    if (eax->f_10 != 1u)
    {
        goto L_101af608;
    }
    return 0u;
L_101af59e:;
    if ((uint32_t)arg2 > 5u)
    {
        goto L_101af608;
    }
    switch ((uint32_t)arg2)
    {
        case 0:
            goto L_101af5ae;
        case 1:
            goto L_101af5b7;
        case 2:
            goto L_101af5c0;
        case 3:
            goto L_101af5db;
        case 4:
            goto L_101af5e4;
        case 5:
            goto L_101af5ed;
        default:
            XI_TRAP(0x1af5a7u, "switch");
    }
    return 0;
L_101af5ae:;
    return 9u;
L_101af5b7:;
    return 0xau;
L_101af5c0:;
    return ((((struct o_10001240_v326 *)g_10456a28)->f_8_4 != 0) * 8u) + 3u;
L_101af5db:;
    return 6u;
L_101af5e4:;
    return 8u;
L_101af5ed:;
    return ((((struct o_10001240_v326 *)g_10456a28)->f_8_4 != 0) * 8u) + 3u;
L_101af608:;
    return self->f_2c;
    return (uintptr_t)((uintptr_t)(eax));
}

#undef FsSkb__GetCurrentKeyTableData

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSkb__GetKeyboardType(a0, a1, a2, a3) ((uint32_t)(uintptr_t)FsSkb__GetKeyboardType((struct o_101af580_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
