/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022dc70 */
#define XI_TYPED
#include "mission_log_open_by_name_1022dc70.h"
#include "menu_miss00_fn_1022dad0_1022dad0.h"

uint32_t mission_log_open_by_name(uintptr_t self, struct o_100574a0_v143 *arg1, uintptr_t in_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_eax = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    struct o_1022dc70_v3 *t4;
    uint32_t t5;
    ecx = self;
    edx = self;
    ebx = in_ebx;
    edi = 0u;
L_1022dc7c:;
    t1 = (uint32_t)((int8_t)g_10386984[(int32_t)edi]);
    *out_ecx = ecx;
    *out_edx = (uintptr_t)((struct o_1022dc70_v3 *)edx);
    t2 = (uint32_t)menu_miss00_fn_1022dad0(t1);
    t3 = (*out_ecx);
    t4 = ((struct o_1022dc70_v3 *)(*out_edx));
    if (((uint8_t)t2) == 0u)
    {
        ecx = t3;
        edx = (uintptr_t)t4;
        goto L_1022dcca;
    }
    ecx = t3;
    edx = (uintptr_t)t4;
    if (g_1066833c[(int32_t)edi] == 0)
    {
        goto L_1022dcca;
    }
    esi = g_1066833c[(int32_t)edi];
    eax = (uintptr_t)arg1;
L_1022dc9d:;
    if (((struct o_100024f0_v27 *)eax)->f_0 != ((struct o_100024f0_v27 *)esi)->f_0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
        cf = ((struct o_100024f0_v27 *)eax)->f_0 < ((struct o_100024f0_v27 *)esi)->f_0;
        goto L_1022dcc1;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_1022dcbd;
    }
    if (((struct o_100024f0_v27 *)eax)->f_1 != ((struct o_100024f0_v27 *)esi)->f_1)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
        cf = ((struct o_100024f0_v27 *)eax)->f_1 < ((struct o_100024f0_v27 *)esi)->f_1;
        goto L_1022dcc1;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uintptr_t)((((struct o_100024f0_v27 *)eax) + (1)));
        esi = (uintptr_t)((((struct o_100024f0_v27 *)esi) + (1)));
        goto L_1022dc9d;
    }
L_1022dcbd:;
    eax = 0u;
L_1022dcc6:;
    if (((uint32_t)eax) == 0u)
    {
        goto L_1022dce1;
    }
L_1022dcca:;
    if (((int32_t)(edi + 1u)) < 15)
    {
        edi = edi + 1u;
        goto L_1022dc7c;
    }
    t5 = (uint32_t)((int8_t)(*((uint8_t *)((unsigned char *)&g_1047fe8c.f_0_4 + 2))));
    ((struct o_1022dbd0_0 *)edx)->f_70 = t5;
    return reg_eax;
L_1022dcc1:;
    eax = ((-cf) + 1u) - cf;
    goto L_1022dcc6;
L_1022dce1:;
    ((struct o_1022dc70_v3 *)edx)->f_70 = edi;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define mission_log_open_by_name(a0, a1, a2, a3, a4, a5) mission_log_open_by_name((uintptr_t)(uintptr_t)(a0), (struct o_100574a0_v143 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
