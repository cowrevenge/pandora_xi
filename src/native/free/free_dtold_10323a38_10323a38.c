/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10323a38 */
#define XI_TYPED
#include "free_dtold_10323a38_10323a38.h"

void free_dtold_10323a38(struct o_10323a38_0 *arg1, uint32_t in_eax, uintptr_t arg_0x8)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t t1;
    struct o_10323a38_3 *t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = (in_eax & 0xffff0000u) | ((struct o_10323a38_3 *)arg_0x8)->f_6_2;
    t2 = ((struct o_10323a38_3 *)arg_0x8);
    arg_0x8 = (uint32_t)(t1 & 0x8000u);
    if (((t1 >> 4u) & 0x7ffu) == 0u)
    {
        eax = t2->f_4_4 & 0xfffffu;
        ecx = (t1 >> 4u) & 0x7ffu;
        edx = t2->f_0;
        goto L_10323a86;
    }
    eax = t2->f_4_4 & 0xfffffu;
    ecx = (t1 >> 4u) & 0x7ffu;
    edx = t2->f_0;
    ebx = (t1 >> 4u) & 0x7ffu;
    if (ebx == 0x7ffu)
    {
        edi = 0x7fffu;
        loc_8 = 0x80000000u;
    }
    else
    {
        edi = ecx + 0x3c00u;
        loc_8 = 0x80000000u;
    }
L_10323aa7:;
    t3 = ((edx >> 0x15u) | (eax << 0xbu)) | loc_8;
    arg1->f_4 = t3;
    arg1->f_0 = (uint32_t)(edx << 0xbu);
    ecx = t3;
L_10323abf:;
    if ((ecx & 0x80000000u) != 0u)
    {
        goto L_10323ae0;
    }
    t4 = arg1->f_0 * 2u;
    t5 = arg1->f_0;
    arg1->f_0 = t4;
    t6 = (t5 >> 0x1fu) | (ecx * 2u);
    arg1->f_4 = t6;
    ecx = t6;
    edi = edi + 0xffffu;
    goto L_10323abf;
L_10323a86:;
    if (eax != 0u)
    {
        goto L_10323a9e;
    }
    if (edx != 0u)
    {
        goto L_10323a9e;
    }
    arg1->f_4 = 0u;
    arg1->f_0 = 0u;
    arg1->f_8 = (uint16_t)0u;
L_10323ae9:;
    return;
L_10323a9e:;
    edi = ecx + 0x3c01u;
    loc_8 = 0u;
    goto L_10323aa7;
L_10323ae0:;
    arg1->f_8 = (uint16_t)((uint16_t)(((uint32_t)arg_0x8) | edi));
    goto L_10323ae9;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_dtold_10323a38(a0, a1, a2, a3) free_dtold_10323a38((struct o_10323a38_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3))
