/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ec550 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "item_do_gcZoneFlgClear_a_100ec550.h"
#include "gcZoneFlgClear_100fc2b0.h"
#include "item_do_gcZoneFlg_100ec5d0.h"

uint32_t item_do_gcZoneFlgClear_a(struct o_100ec550_0 *arg3, uint32_t in_df, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ecx = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((*(uint16_t *)((unsigned char *)g_104dfd98 + XI_BY(0x9868, 0x98a0) + (arg3->f_a) * XI_BY(3564, 3892) + (arg3->f_b) * XI_BY(44, 48))) == arg3->f_8)
    {
        ecx = g_104dfd98;
        edx = (uintptr_t)(((unsigned char *)g_104dfd98 + XI_BY(0x9868, 0x98a0) + (arg3->f_a) * XI_BY(3564, 3892) + (arg3->f_b) * XI_BY(44, 48)));
    }
    else
    {
        edx = (uintptr_t)(((unsigned char *)g_104dfd98 + XI_BY(0x9868, 0x98a0) + (arg3->f_a) * XI_BY(3564, 3892) + (arg3->f_b) * XI_BY(44, 48)));
        edi = edx;
        eax = 0u;
        ecx = 0xbu;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
    }
    t1 = arg3->f_8;
    ((struct o_100ec550_v15 *)edx)->f_0 = (uint16_t)((uint16_t)t1);
    t2 = arg3->f_4;
    ((struct o_100ec550_v15 *)edx)->f_4 = t2;
    t3 = arg3->f_c;
    ((struct o_100ec550_v15 *)edx)->f_8 = (uint8_t)((uint8_t)t3);
    t4 = arg3->f_b;
    ((struct o_100ec550_v15 *)edx)->f_2 = (uint8_t)((uint8_t)t4);
    *out_eax = (t2 & 0xffffff00u) | t4;
    *out_edx = (uintptr_t)((struct o_100ec550_v15 *)edx);
    t5 = (XI_AT(-12) gcZoneFlgClear(0x800u, out_edx));
    t6 = (*out_edx);
    t7 = arg3->f_a;
    *out_edx = t6;
    t8 = (XI_AT(-16) item_do_gcZoneFlg(t7, (uint32_t)(*out_eax), &reg_ecx, out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    return ((uint32_t)t8 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_do_gcZoneFlgClear_a(a0, a1, a2, a3, a4) (XI_SP(a2) item_do_gcZoneFlgClear_a((struct o_100ec550_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
