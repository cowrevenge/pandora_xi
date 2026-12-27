/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100816c0 */
#define XI_TYPED
#include "cmdf_COM_BUGDB_FAQ_100816c0.h"
#include "ActorHandle_Destructor_100814e0.h"

/* not converted yet: ActorHandle_Constructor */
#ifdef XI_JUDGE32
#include "ActorHandle_Constructor_100814a0.h"
#define ActorHandle_Constructor(a0) (ActorHandle_Constructor)((uint32_t *)(uintptr_t)(a0))
#else
extern void ActorHandle_Constructor(uintptr_t);
#endif
uintptr_t cmdf_COM_BUGDB_FAQ(struct o_100816c0_0 *self, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t l_10;
    struct o_100a4640_3 l_c;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    if (g_10480af0[(int32_t)(self->f_4)] == 0)
    {
        goto L_10081707;
    }
    eax = g_10480af0[(int32_t)(self->f_4)];
    if (!(((uint32_t)((struct o_1007a440_v17 *)eax)->f_120 >> 9u) & 1u))
    {
        edx = (uint32_t)((struct o_1007a440_v17 *)eax)->f_120 >> 9u;
        goto L_100816f5;
    }
    l_10 = in_esi;
    if (((struct o_1007a440_v17 *)eax)->f_78 != self->f_8)
    {
        edx = ((struct o_1007a440_v17 *)eax)->f_78;
        goto L_100816f5;
    }
    return ((struct o_1007a440_v17 *)eax)->f_a0;
L_100816f5:;
    *out_eax = eax;
    *out_edx = edx;
    t1 = (ActorHandle_Constructor((uintptr_t)(&l_c)), 0u);
    t2 = (*out_edx);
    (ActorHandle_Destructor((uintptr_t *)(&l_c)), 0u);
L_10081707:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_BUGDB_FAQ(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)cmdf_COM_BUGDB_FAQ((struct o_100816c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
