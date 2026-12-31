/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10244870 */
#define XI_TYPED
#include "YkZip_ctor_alt_10244870.h"
#include "Allocator_Generic_10311bfb.h"
#include "Mem_AllocDefault_1002c890.h"
#include "XiFileManager_fn_101c4d20_101c4d20.h"
#include "YkZip_Open_PUcii_10211830.h"
#include "YkZip_ctor_alt_shared_step_102117b0.h"

uint32_t YkZip_ctor_alt(struct o_10244870_0 *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax = (*out_eax);
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    struct o_102441e0_v14 *t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = arg1->f_8;
    *out_eax = ((XI_AT(-20) XiFileManager_fn_101c4d20(t1, 0u, eax, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, t1, out_ecx, out_edx)), 0u);
    t2 = (*out_edx);
    if (arg1->f_4 != 0)
    {
        eax = arg1->f_4;
        edx = t2;
        goto L_10244895;
    }
    eax = arg1->f_4;
    return (uint32_t)eax & 0xffffff00u;
L_10244895:;
    if (arg1->f_10 != 0)
    {
        ecx = arg1->f_10;
    }
    else
    {
        ecx = arg1->f_10;
        t3 = (XI_AT(-12) Allocator_Generic(XI_ROOM(eax), out_eax, out_ecx, out_edx));
        t4 = (*out_ecx);
        t5 = (uint32_t)(*out_edx);
        arg1->f_10 = t3;
        ecx = t4;
        edx = t5;
    }
    if (arg1->f_c != 0)
    {
        eax = (uintptr_t)arg1->f_c;
    }
    else
    {
        eax = (uintptr_t)arg1->f_c;
        *out_eax = eax;
        *out_edx = edx;
        t6 = ((struct o_102441e0_v14 *)(XI_AT(-16) Mem_AllocDefault(0x18u, edx, out_ecx, out_edx)));
        t7 = (uint32_t)(*out_edx);
        if (t6 == 0)
        {
            eax = (uintptr_t)t6;
            edx = t7;
            edi = 0u;
        }
        else
        {
            edx = t7;
            edi = (uintptr_t)t6;
            t8 = (uint32_t)arg1->f_4;
            t9 = arg1->f_10;
            ((struct o_102441e0_v14 *)edi)->f_0 = (uintptr_t)c_1033cb80;
            *out_eax = t8;
            *out_edx = (uint32_t)edx;
            t10 = (YkZip_ctor_alt_shared_step((struct o_102117b0_0 *)((struct o_102441e0_v14 *)edi), t9, t8, 0u), 0u);
            t11 = (uint32_t)(*out_edx);
            eax = t10;
            edx = t11;
        }
        arg1->f_c = ((struct o_102441e0_v40 *)edi);
    }
    t12 = arg1->f_8;
    *out_eax = eax;
    t13 = ((XI_AT(-20) XiFileManager_fn_101c4d20(t12, 0u, eax, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, t12, out_ecx, out_edx)), 0u);
    t14 = (*out_edx);
    t15 = ((XI_AT(-8) YkZip_Open_PUcii((struct o_10211830_0 *)arg1->f_c, 0u, 0u, 0u, edi, edx, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    return ((uint32_t)t15 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkZip_ctor_alt(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YkZip_ctor_alt((struct o_10244870_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
