/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10060010 */
#define XI_TYPED
#include "AfterimageTask_Destructor_10060010.h"
#include "CMoTask_Destructor_100747c0.h"

uintptr_t AfterimageTask_Destructor(struct o_10060010_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_100030c0_v5 *t1;
    struct o_100030c0_v5 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t2;
    uint32_t t3;
    struct o_100030c0_v5 *t4;
    uint32_t t5;
    uintptr_t t6;
    struct o_100030c0_v5 *t7;
    uint32_t t8;
    uintptr_t t9;
    self->f_0 = (struct o_10001cc0_1 *)c_1032b914;
    if (g_10456910.f_0 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)g_10456910.f_0;
        *out_edx = in_edx;
        t1 = ((struct o_10060010_v2 *)eax)->f_0;
        XI_CALL_AT(0, (uintptr_t)t1->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)((struct o_10060010_v2 *)eax));
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        g_10456910.f_0 = 0;
        ecx = t2;
        edx = t3;
    }
    if (g_10456914 != 0)
    {
        eax = (uintptr_t)g_10456914;
        *out_edx = (uintptr_t)(*((struct o_100030c0_v5 **)eax));
        t4 = *((struct o_100030c0_v5 **)eax);
        XI_CALL_AT(-8, (uintptr_t)t4->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t5 = (uint32_t)(*out_ecx);
        t6 = (*out_edx);
        g_10456914 = 0;
        ecx = t5;
        edx = t6;
    }
    if (g_10456918.f_0 != 0)
    {
        eax = (uintptr_t)g_10456918.f_0;
        *out_edx = edx;
        t7 = *((struct o_100030c0_v5 **)eax);
        XI_CALL_AT(-8, (uintptr_t)t7->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t7, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t8 = (uint32_t)(*out_ecx);
        t9 = (*out_edx);
        g_10456918.f_0 = 0;
        ecx = t8;
        edx = t9;
    }
    if (g_1045691c != 0)
    {
        eax = (uintptr_t)g_1045691c;
        *out_edx = (uintptr_t)(*((struct o_100030c0_v5 **)eax));
        t10 = *((struct o_100030c0_v5 **)eax);
        XI_CALL_AT(-8, (uintptr_t)t10->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t11 = (*out_edx);
        g_1045691c = 0;
        edx = t11;
    }
    t12 = g_1047bf1c;
    *(uint32_t *)&g_1045689c = 0u;
    g_10456920 = 0u;
    if (t12 != (uintptr_t)self)
    {
        eax = t12;
    }
    else
    {
        eax = t12;
        g_1047bf1c = 0u;
    }
    *out_eax = eax;
    t13 = (uint32_t)((uint32_t)((XI_AT(-12) CMoTask_Destructor((uintptr_t)self, eax, out_edx)), 0u));
    t14 = (uint32_t)(*out_ecx);
    t15 = (*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t15;
    }
    else
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        *out_edx = edx;
        XI_CALL_AT(-8, (uintptr_t)c_10028710, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
        t16 = (*out_edx);
        edx = t16;
    }
    *out_edx = edx;
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AfterimageTask_Destructor(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) AfterimageTask_Destructor((struct o_10060010_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
