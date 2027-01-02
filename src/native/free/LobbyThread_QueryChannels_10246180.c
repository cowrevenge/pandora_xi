/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10246180 */
#define XI_TYPED
#include "LobbyThread_QueryChannels_10246180.h"

uint32_t LobbyThread_QueryChannels(uint32_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    if (arg1 > 5u)
    {
        eax = 0xffffffffu;
        edx = *((uintptr_t *)&g_10668c78.a_0[0].p_450);
        goto L_102462ee;
    }
    ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_450);
    edx = *((uintptr_t *)&g_10668c78.a_0[0].p_450);
    switch (arg1)
    {
        case 0:
            goto L_102461a1;
        case 1:
            goto L_1024620f;
        case 2:
            goto L_10246243;
        case 3:
            goto L_1024627a;
        case 4:
            goto L_102462a7;
        case 5:
            goto L_102462d4;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_102461a1:;
    if (arg2 == 0)
    {
        goto L_102461e0;
    }
L_102461ab:;
    if (((int32_t)arg2) >= 0)
    {
        goto L_102461b9;
    }
    if (((int32_t)((struct o_10246180_v4 *)ecx)->f_c0) > 0)
    {
        goto L_102461d6;
    }
L_102461b9:;
    if (((struct o_10246180_v4 *)ecx)->f_c0 == arg2)
    {
        goto L_102461d6;
    }
    if ((uintptr_t)((((struct o_10246180_v4 *)ecx) + (1))) < (edx + 0x1310u))
    {
        ecx = (uintptr_t)((((struct o_10246180_v4 *)ecx) + (1)));
        goto L_102461ab;
    }
    *out_edx = edx;
    return 0u;
L_102461d6:;
    *out_edx = edx;
    return 1u;
L_102461e0:;
L_102461e4:;
    if (((int32_t)((struct o_10246180_v4 *)ecx)->f_c0) <= 0)
    {
        goto L_102461fa;
    }
    if (((int32_t)arg3) < 0)
    {
        goto L_102461d6;
    }
    if (((struct o_10246180_v4 *)ecx)->f_c4 == arg3)
    {
        goto L_102461d6;
    }
L_102461fa:;
    if ((uintptr_t)((((struct o_10246180_v4 *)ecx) + (1))) < (edx + 0x1310u))
    {
        ecx = (uintptr_t)((((struct o_10246180_v4 *)ecx) + (1)));
        goto L_102461e4;
    }
    *out_edx = edx;
    return 0u;
L_1024620f:;
    if (((int32_t)arg2) <= 0)
    {
        eax = 0xffffffffu;
        goto L_102462ee;
    }
L_1024621b:;
    if (((struct o_10246180_v4 *)ecx)->f_c0 == arg2)
    {
        goto L_10246238;
    }
    if ((uintptr_t)((((struct o_10246180_v4 *)ecx) + (1))) < (edx + 0x1310u))
    {
        ecx = (uintptr_t)((((struct o_10246180_v4 *)ecx) + (1)));
        goto L_1024621b;
    }
    *out_edx = edx;
    return 0xffffffffu;
L_10246238:;
    *out_edx = edx;
    return (uint32_t)(((int32_t)((struct o_10246180_v4 *)ecx)->f_70) >> 0xcu);
L_10246243:;
    if (((int32_t)arg2) <= 0)
    {
        eax = 0xffffffffu;
        goto L_102462ee;
    }
L_1024624f:;
    if (((struct o_10246180_v4 *)ecx)->f_c0 == arg2)
    {
        goto L_1024626c;
    }
    if ((uintptr_t)((((struct o_10246180_v4 *)ecx) + (1))) < (edx + 0x1310u))
    {
        ecx = (uintptr_t)((((struct o_10246180_v4 *)ecx) + (1)));
        goto L_1024624f;
    }
    *out_edx = edx;
    return 0xffffffffu;
L_1024626c:;
    *out_edx = edx;
    return (uint32_t)(((int32_t)((struct o_10246180_v4 *)ecx)->f_80) >> 0xcu);
L_1024627a:;
    if (((int32_t)arg2) <= 0)
    {
        eax = 0xffffffffu;
        goto L_102462ee;
    }
L_10246282:;
    if (((struct o_10246180_v4 *)ecx)->f_c0 == arg2)
    {
        goto L_1024629f;
    }
    if ((uintptr_t)((((struct o_10246180_v4 *)ecx) + (1))) < (edx + 0x1310u))
    {
        ecx = (uintptr_t)((((struct o_10246180_v4 *)ecx) + (1)));
        goto L_10246282;
    }
    *out_edx = edx;
    return 0xffffffffu;
L_1024629f:;
    *out_edx = edx;
    return ((struct o_10246180_v4 *)ecx)->f_6c;
L_102462a7:;
    if (((int32_t)arg2) <= 0)
    {
        eax = 0xffffffffu;
        goto L_102462ee;
    }
L_102462af:;
    if (((struct o_10246180_v4 *)ecx)->f_c0 == arg2)
    {
        goto L_102462cc;
    }
    if ((uintptr_t)((((struct o_10246180_v4 *)ecx) + (1))) < (edx + 0x1310u))
    {
        ecx = (uintptr_t)((((struct o_10246180_v4 *)ecx) + (1)));
        goto L_102462af;
    }
    *out_edx = edx;
    return 0xffffffffu;
L_102462cc:;
    *out_edx = edx;
    return ((struct o_10246180_v4 *)ecx)->f_7c;
L_102462d4:;
    eax = 0u;
    edx = edx + 0x1310u;
L_102462dc:;
    if (((struct o_10246180_v4 *)ecx)->f_3c != 0)
    {
        eax = eax + 1u;
    }
    if ((uintptr_t)((((struct o_10246180_v4 *)ecx) + (1))) < edx)
    {
        ecx = (uintptr_t)((((struct o_10246180_v4 *)ecx) + (1)));
        goto L_102462dc;
    }
L_102462ee:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyThread_QueryChannels(a0, a1, a2, a3) LobbyThread_QueryChannels((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
