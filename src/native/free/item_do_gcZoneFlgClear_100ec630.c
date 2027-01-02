/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ec630 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "item_do_gcZoneFlgClear_100ec630.h"
#include "gcZoneFlgClear_100fc2b0.h"
#include "item_do_gcZoneFlg_100ec5d0.h"

uint32_t item_do_gcZoneFlgClear(struct o_100ec630_0 *arg3, uint32_t in_df, uint32_t in_ebx, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = (uintptr_t)(((unsigned char *)g_104dfd98 + XI_BY(0x9868, 0x98a0) + (arg3->f_e) * XI_BY(3564, 3892) + (arg3->f_f) * XI_BY(44, 48)));
    edi = t1;
    eax = 0u;
    ecx = 0xbu;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t2 = arg3->f_c;
    ((struct o_100ec630_v2 *)t1)->f_0 = (uint16_t)((uint16_t)t2);
    t3 = arg3->f_4;
    ((struct o_100ec630_v2 *)t1)->f_4 = t3;
    ((struct o_100ec630_v2 *)t1)->f_8 = (uint8_t)arg3->f_10;
    ((struct o_100ec630_v2 *)t1)->f_2 = (uint8_t)arg3->f_f;
    t4 = arg3->f_8;
    ((struct o_100ec630_v2 *)t1)->f_c = t4;
    edi = t1 + 0x10u;
    eax = 0u;
    ecx = 7u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    esi = (uintptr_t)(&arg3->p_11);
    edi = t1 + 0x10u;
    ecx = 6u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_ebx = (uintptr_t)arg3;
    *out_edx = t1 + 0x10u;
    t5 = (XI_AT(-20) gcZoneFlgClear(0x800u, out_edx));
    t6 = (*out_edx);
    t7 = arg3->f_e;
    *out_ebx = (uintptr_t)arg3;
    *out_edx = t6;
    t8 = (XI_AT(-24) item_do_gcZoneFlg(t7, reg_eax, &reg_ecx, out_edx));
    t9 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t9;
    return ((uint32_t)t8 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_do_gcZoneFlgClear(a0, a1, a2, a3, a4, a5) (XI_SP(a3) item_do_gcZoneFlgClear((struct o_100ec630_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
