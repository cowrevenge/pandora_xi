/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022cd30 */
#define XI_TYPED
#include "menu_miss00_fn_1022cd30_1022cd30.h"

/* not converted yet: menu_miss00_fn_1022b260 */
#ifdef XI_JUDGE32
#include "menu_miss00_fn_1022b260_1022b260.h"
#define menu_miss00_fn_1022b260() (menu_miss00_fn_1022b260)()
#else
extern void menu_miss00_fn_1022b260(void);
#endif
void menu_miss00_fn_1022cd30(uint32_t param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if ((param_1 & 4) != 0)
    {
        (menu_miss00_fn_1022b260(), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_miss00_fn_1022cd30(a0, a1, a2, a3) menu_miss00_fn_1022cd30((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
