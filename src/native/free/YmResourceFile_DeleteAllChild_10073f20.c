/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10073f20 */
#define XI_TYPED
#include "YmResourceFile_DeleteAllChild_10073f20.h"
#include "YmResourceFile_YmResourceFile_unlink_child_10073c30.h"

uintptr_t YmResourceFile_DeleteAllChild(uint32_t arg4, uint32_t arg5, struct o_10004ed0_0 *arg1, struct o_10073f20_3 *arg2, uint32_t arg3, uintptr_t *out_edx)
{
    struct o_10073f20_v17 *eax;
    uintptr_t ecx;
    uint32_t t1;
    if (arg5 != 0xffffffffu)
    {
        goto L_10073f4d;
    }
    *out_edx = arg3;
    (YmResourceFile_YmResourceFile_unlink_child(arg4, arg1, (struct o_10073c30_2 *)arg2, arg3), 0u);
    t1 = (uint32_t)(*out_edx);
    *out_edx = t1;
    return (uintptr_t)arg1;
L_10073f4d:;
    if (arg3 != 0u)
    {
        goto L_10073f84;
    }
    if (arg2->f_14 == 0)
    {
        goto L_10073fd5;
    }
    ecx = (uintptr_t)arg2->f_14;
L_10073f66:;
    if (((*((struct o_10073f20_v17 **)ecx))->f_20 & arg5) == (arg4 & arg5))
    {
        goto L_10073fac;
    }
    eax = *((struct o_10073f20_v17 **)ecx);
    if (eax->f_2c != 0)
    {
        ecx = (uintptr_t)eax->f_2c;
        goto L_10073f66;
    }
    ecx = (uintptr_t)eax->f_2c;
    arg1->f_0 = ecx;
    *out_edx = arg4 & arg5;
    return (uintptr_t)arg1;
L_10073f84:;
    if ((arg2->f_24 & 0x7fu) == arg3)
    {
        goto L_10073fb8;
    }
    if (arg2->f_14 == 0)
    {
        ecx = (uintptr_t)arg2->f_14;
        goto L_10073fac;
    }
    ecx = (uintptr_t)arg2->f_14;
L_10073f99:;
    if (((*((struct o_10073f20_v17 **)ecx))->f_24 & 0x7fu) == arg3)
    {
        goto L_10073fb8;
    }
    ecx = (uintptr_t)(*((struct o_10073f20_v17 **)ecx));
    if (((struct o_10073f20_v17 *)ecx)->f_2c != 0)
    {
        ecx = (uintptr_t)((struct o_10073f20_v17 *)ecx)->f_2c;
        goto L_10073f99;
    }
    ecx = (uintptr_t)((struct o_10073f20_v17 *)ecx)->f_2c;
L_10073fac:;
    arg1->f_0 = ecx;
    *out_edx = arg4 & arg5;
    return (uintptr_t)arg1;
L_10073fb8:;
    if (arg2->f_14 == 0)
    {
        goto L_10073fd5;
    }
    ecx = (uintptr_t)arg2->f_14;
L_10073fbf:;
    if ((arg4 & arg5) == 0u)
    {
        goto L_10073fac;
    }
    if (((*((struct o_10073f20_v17 **)ecx))->f_20 & arg5) == (arg4 & arg5))
    {
        goto L_10073fac;
    }
    eax = *((struct o_10073f20_v17 **)ecx);
    if (eax->f_10 != 0)
    {
        ecx = (uintptr_t)eax->f_10;
        goto L_10073fbf;
    }
L_10073fd5:;
    arg1->f_0 = 0u;
    *out_edx = arg4 & arg5;
    return (uintptr_t)arg1;
    return (uintptr_t)((uintptr_t)(eax));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_DeleteAllChild(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)YmResourceFile_DeleteAllChild((a0), (a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (struct o_10073f20_3 *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
